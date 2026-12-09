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

// Function: sub_0021BD08
// Address: 0x21bd08 - 0x21cc38
void sub_0021BD08_0x21bd08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021BD08_0x21bd08");
#endif

    switch (ctx->pc) {
        case 0x21bd74u: goto label_21bd74;
        case 0x21bd94u: goto label_21bd94;
        case 0x21bda0u: goto label_21bda0;
        case 0x21bdacu: goto label_21bdac;
        case 0x21bdb8u: goto label_21bdb8;
        case 0x21bdc4u: goto label_21bdc4;
        case 0x21bdd0u: goto label_21bdd0;
        case 0x21bddcu: goto label_21bddc;
        case 0x21bde8u: goto label_21bde8;
        case 0x21bdf4u: goto label_21bdf4;
        case 0x21be00u: goto label_21be00;
        case 0x21be0cu: goto label_21be0c;
        case 0x21be18u: goto label_21be18;
        case 0x21be24u: goto label_21be24;
        case 0x21be30u: goto label_21be30;
        case 0x21be3cu: goto label_21be3c;
        case 0x21be48u: goto label_21be48;
        case 0x21be54u: goto label_21be54;
        case 0x21be60u: goto label_21be60;
        case 0x21be6cu: goto label_21be6c;
        case 0x21be78u: goto label_21be78;
        case 0x21be84u: goto label_21be84;
        case 0x21be90u: goto label_21be90;
        case 0x21be9cu: goto label_21be9c;
        case 0x21bea8u: goto label_21bea8;
        case 0x21beb4u: goto label_21beb4;
        case 0x21bec0u: goto label_21bec0;
        case 0x21beccu: goto label_21becc;
        case 0x21bed8u: goto label_21bed8;
        case 0x21bee4u: goto label_21bee4;
        case 0x21bef0u: goto label_21bef0;
        case 0x21befcu: goto label_21befc;
        case 0x21bf08u: goto label_21bf08;
        case 0x21bf14u: goto label_21bf14;
        case 0x21bf20u: goto label_21bf20;
        case 0x21bf2cu: goto label_21bf2c;
        case 0x21bf38u: goto label_21bf38;
        case 0x21bf44u: goto label_21bf44;
        case 0x21bf50u: goto label_21bf50;
        case 0x21bf5cu: goto label_21bf5c;
        case 0x21bf68u: goto label_21bf68;
        case 0x21bf74u: goto label_21bf74;
        case 0x21bf80u: goto label_21bf80;
        case 0x21bf8cu: goto label_21bf8c;
        case 0x21bf98u: goto label_21bf98;
        case 0x21bfa4u: goto label_21bfa4;
        case 0x21bfb0u: goto label_21bfb0;
        case 0x21bfbcu: goto label_21bfbc;
        case 0x21bfc8u: goto label_21bfc8;
        case 0x21bfd4u: goto label_21bfd4;
        case 0x21bfe0u: goto label_21bfe0;
        case 0x21bfecu: goto label_21bfec;
        case 0x21bff8u: goto label_21bff8;
        case 0x21c004u: goto label_21c004;
        case 0x21c010u: goto label_21c010;
        case 0x21c01cu: goto label_21c01c;
        case 0x21c028u: goto label_21c028;
        case 0x21c034u: goto label_21c034;
        case 0x21c040u: goto label_21c040;
        case 0x21c04cu: goto label_21c04c;
        case 0x21c058u: goto label_21c058;
        case 0x21c064u: goto label_21c064;
        case 0x21c070u: goto label_21c070;
        case 0x21c07cu: goto label_21c07c;
        case 0x21c088u: goto label_21c088;
        case 0x21c094u: goto label_21c094;
        case 0x21c0a0u: goto label_21c0a0;
        case 0x21c0acu: goto label_21c0ac;
        case 0x21c0b8u: goto label_21c0b8;
        case 0x21c0c4u: goto label_21c0c4;
        case 0x21c0d0u: goto label_21c0d0;
        case 0x21c0dcu: goto label_21c0dc;
        case 0x21c0e8u: goto label_21c0e8;
        case 0x21c0f4u: goto label_21c0f4;
        case 0x21c100u: goto label_21c100;
        case 0x21c10cu: goto label_21c10c;
        case 0x21c118u: goto label_21c118;
        case 0x21c124u: goto label_21c124;
        case 0x21c130u: goto label_21c130;
        case 0x21c13cu: goto label_21c13c;
        case 0x21c148u: goto label_21c148;
        case 0x21c154u: goto label_21c154;
        case 0x21c160u: goto label_21c160;
        case 0x21c16cu: goto label_21c16c;
        case 0x21c178u: goto label_21c178;
        case 0x21c184u: goto label_21c184;
        case 0x21c190u: goto label_21c190;
        case 0x21c19cu: goto label_21c19c;
        case 0x21c1a8u: goto label_21c1a8;
        case 0x21c1b4u: goto label_21c1b4;
        case 0x21c1c0u: goto label_21c1c0;
        case 0x21c1ccu: goto label_21c1cc;
        case 0x21c1d8u: goto label_21c1d8;
        case 0x21c1e4u: goto label_21c1e4;
        case 0x21c1f0u: goto label_21c1f0;
        case 0x21c1fcu: goto label_21c1fc;
        case 0x21c208u: goto label_21c208;
        case 0x21c21cu: goto label_21c21c;
        case 0x21c22cu: goto label_21c22c;
        case 0x21c238u: goto label_21c238;
        case 0x21c244u: goto label_21c244;
        case 0x21c250u: goto label_21c250;
        case 0x21c25cu: goto label_21c25c;
        case 0x21c268u: goto label_21c268;
        case 0x21c274u: goto label_21c274;
        case 0x21c280u: goto label_21c280;
        case 0x21c28cu: goto label_21c28c;
        case 0x21c298u: goto label_21c298;
        case 0x21c2acu: goto label_21c2ac;
        case 0x21c2b8u: goto label_21c2b8;
        case 0x21c2c4u: goto label_21c2c4;
        case 0x21c2d0u: goto label_21c2d0;
        case 0x21c2dcu: goto label_21c2dc;
        case 0x21c2e8u: goto label_21c2e8;
        case 0x21c2f4u: goto label_21c2f4;
        case 0x21c300u: goto label_21c300;
        case 0x21c30cu: goto label_21c30c;
        case 0x21c318u: goto label_21c318;
        case 0x21c324u: goto label_21c324;
        case 0x21c344u: goto label_21c344;
        case 0x21c350u: goto label_21c350;
        case 0x21c35cu: goto label_21c35c;
        case 0x21c364u: goto label_21c364;
        case 0x21c370u: goto label_21c370;
        case 0x21c37cu: goto label_21c37c;
        case 0x21c388u: goto label_21c388;
        case 0x21c394u: goto label_21c394;
        case 0x21c3a0u: goto label_21c3a0;
        case 0x21c3acu: goto label_21c3ac;
        case 0x21c3c0u: goto label_21c3c0;
        case 0x21c3d8u: goto label_21c3d8;
        case 0x21c3ecu: goto label_21c3ec;
        case 0x21c400u: goto label_21c400;
        case 0x21c414u: goto label_21c414;
        case 0x21c428u: goto label_21c428;
        case 0x21c43cu: goto label_21c43c;
        case 0x21c448u: goto label_21c448;
        case 0x21c454u: goto label_21c454;
        case 0x21c460u: goto label_21c460;
        case 0x21c46cu: goto label_21c46c;
        case 0x21c474u: goto label_21c474;
        case 0x21c480u: goto label_21c480;
        case 0x21c48cu: goto label_21c48c;
        case 0x21c4a0u: goto label_21c4a0;
        case 0x21c4acu: goto label_21c4ac;
        case 0x21c4b8u: goto label_21c4b8;
        case 0x21c4c4u: goto label_21c4c4;
        case 0x21c4d0u: goto label_21c4d0;
        case 0x21c4dcu: goto label_21c4dc;
        case 0x21c4e8u: goto label_21c4e8;
        case 0x21c4f4u: goto label_21c4f4;
        case 0x21c500u: goto label_21c500;
        case 0x21c50cu: goto label_21c50c;
        case 0x21c520u: goto label_21c520;
        case 0x21c534u: goto label_21c534;
        case 0x21c548u: goto label_21c548;
        case 0x21c554u: goto label_21c554;
        case 0x21c568u: goto label_21c568;
        case 0x21c574u: goto label_21c574;
        case 0x21c588u: goto label_21c588;
        case 0x21c59cu: goto label_21c59c;
        case 0x21c5a8u: goto label_21c5a8;
        case 0x21c5bcu: goto label_21c5bc;
        case 0x21c5c8u: goto label_21c5c8;
        case 0x21c5dcu: goto label_21c5dc;
        case 0x21c5e8u: goto label_21c5e8;
        case 0x21c5fcu: goto label_21c5fc;
        case 0x21c608u: goto label_21c608;
        case 0x21c614u: goto label_21c614;
        case 0x21c620u: goto label_21c620;
        case 0x21c62cu: goto label_21c62c;
        case 0x21c638u: goto label_21c638;
        case 0x21c644u: goto label_21c644;
        case 0x21c650u: goto label_21c650;
        case 0x21c65cu: goto label_21c65c;
        case 0x21c668u: goto label_21c668;
        case 0x21c674u: goto label_21c674;
        case 0x21c680u: goto label_21c680;
        case 0x21c68cu: goto label_21c68c;
        case 0x21c6a0u: goto label_21c6a0;
        case 0x21c6acu: goto label_21c6ac;
        case 0x21c6b8u: goto label_21c6b8;
        case 0x21c6c4u: goto label_21c6c4;
        case 0x21c6d0u: goto label_21c6d0;
        case 0x21c6e4u: goto label_21c6e4;
        case 0x21c6f0u: goto label_21c6f0;
        case 0x21c6fcu: goto label_21c6fc;
        case 0x21c708u: goto label_21c708;
        case 0x21c714u: goto label_21c714;
        case 0x21c728u: goto label_21c728;
        case 0x21c734u: goto label_21c734;
        case 0x21c748u: goto label_21c748;
        case 0x21c754u: goto label_21c754;
        case 0x21c760u: goto label_21c760;
        case 0x21c774u: goto label_21c774;
        case 0x21c788u: goto label_21c788;
        case 0x21c794u: goto label_21c794;
        case 0x21c7a4u: goto label_21c7a4;
        case 0x21c7b4u: goto label_21c7b4;
        case 0x21c7c0u: goto label_21c7c0;
        case 0x21c7ccu: goto label_21c7cc;
        case 0x21c7d8u: goto label_21c7d8;
        case 0x21c7e4u: goto label_21c7e4;
        case 0x21c7f0u: goto label_21c7f0;
        case 0x21c7fcu: goto label_21c7fc;
        case 0x21c808u: goto label_21c808;
        case 0x21c81cu: goto label_21c81c;
        case 0x21c830u: goto label_21c830;
        case 0x21c844u: goto label_21c844;
        case 0x21c858u: goto label_21c858;
        case 0x21c86cu: goto label_21c86c;
        case 0x21c880u: goto label_21c880;
        case 0x21c894u: goto label_21c894;
        case 0x21c8a8u: goto label_21c8a8;
        case 0x21c8b4u: goto label_21c8b4;
        case 0x21c8c0u: goto label_21c8c0;
        case 0x21c8ccu: goto label_21c8cc;
        case 0x21c8d8u: goto label_21c8d8;
        case 0x21c8e4u: goto label_21c8e4;
        case 0x21c8f8u: goto label_21c8f8;
        case 0x21c904u: goto label_21c904;
        case 0x21c910u: goto label_21c910;
        case 0x21c924u: goto label_21c924;
        case 0x21c930u: goto label_21c930;
        case 0x21c944u: goto label_21c944;
        case 0x21c950u: goto label_21c950;
        case 0x21c964u: goto label_21c964;
        case 0x21c978u: goto label_21c978;
        case 0x21c984u: goto label_21c984;
        case 0x21c998u: goto label_21c998;
        case 0x21c9acu: goto label_21c9ac;
        case 0x21c9c0u: goto label_21c9c0;
        case 0x21c9d4u: goto label_21c9d4;
        case 0x21c9e8u: goto label_21c9e8;
        case 0x21c9f4u: goto label_21c9f4;
        case 0x21ca00u: goto label_21ca00;
        case 0x21ca14u: goto label_21ca14;
        case 0x21ca28u: goto label_21ca28;
        case 0x21ca3cu: goto label_21ca3c;
        case 0x21ca50u: goto label_21ca50;
        case 0x21ca5cu: goto label_21ca5c;
        case 0x21ca68u: goto label_21ca68;
        case 0x21ca74u: goto label_21ca74;
        case 0x21ca80u: goto label_21ca80;
        case 0x21ca8cu: goto label_21ca8c;
        case 0x21ca98u: goto label_21ca98;
        case 0x21caa4u: goto label_21caa4;
        case 0x21cab0u: goto label_21cab0;
        case 0x21cabcu: goto label_21cabc;
        case 0x21cac8u: goto label_21cac8;
        case 0x21cad4u: goto label_21cad4;
        case 0x21cae0u: goto label_21cae0;
        case 0x21caecu: goto label_21caec;
        case 0x21caf4u: goto label_21caf4;
        case 0x21cb14u: goto label_21cb14;
        case 0x21cb1cu: goto label_21cb1c;
        case 0x21cb24u: goto label_21cb24;
        case 0x21cb2cu: goto label_21cb2c;
        case 0x21cb34u: goto label_21cb34;
        case 0x21cb3cu: goto label_21cb3c;
        case 0x21cb44u: goto label_21cb44;
        case 0x21cb4cu: goto label_21cb4c;
        case 0x21cb54u: goto label_21cb54;
        case 0x21cb74u: goto label_21cb74;
        case 0x21cb7cu: goto label_21cb7c;
        case 0x21cb84u: goto label_21cb84;
        case 0x21cb8cu: goto label_21cb8c;
        case 0x21cb94u: goto label_21cb94;
        case 0x21cb9cu: goto label_21cb9c;
        case 0x21cba4u: goto label_21cba4;
        case 0x21cbacu: goto label_21cbac;
        case 0x21cbb4u: goto label_21cbb4;
        case 0x21cbbcu: goto label_21cbbc;
        case 0x21cbc4u: goto label_21cbc4;
        case 0x21cbccu: goto label_21cbcc;
        case 0x21cbd4u: goto label_21cbd4;
        case 0x21cbdcu: goto label_21cbdc;
        case 0x21cbe4u: goto label_21cbe4;
        case 0x21cbecu: goto label_21cbec;
        case 0x21cbf4u: goto label_21cbf4;
        case 0x21cbfcu: goto label_21cbfc;
        case 0x21cc04u: goto label_21cc04;
        default: break;
    }

    ctx->pc = 0x21bd08u;

    // 0x21bd08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21bd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21bd0c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21bd0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21bd10: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x21bd10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x21bd14: 0x25ef5fb8  addiu       $t7, $t7, 0x5FB8
    ctx->pc = 0x21bd14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24504));
    // 0x21bd18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x21bd18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x21bd1c: 0x3c130034  lui         $s3, 0x34
    ctx->pc = 0x21bd1cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)52 << 16));
    // 0x21bd20: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x21bd20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x21bd24: 0x267365b0  addiu       $s3, $s3, 0x65B0
    ctx->pc = 0x21bd24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 26032));
    // 0x21bd28: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x21bd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x21bd2c: 0xac93152c  sw          $s3, 0x152C($a0)
    ctx->pc = 0x21bd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 5420), GPR_U32(ctx, 19));
    // 0x21bd30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21bd30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bd34: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x21bd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x21bd38: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x21bd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x21bd3c: 0x2484152c  addiu       $a0, $a0, 0x152C
    ctx->pc = 0x21bd3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5420));
    // 0x21bd40: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x21bd40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x21bd44: 0x3c110034  lui         $s1, 0x34
    ctx->pc = 0x21bd44u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
    // 0x21bd48: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x21bd48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x21bd4c: 0x26316138  addiu       $s1, $s1, 0x6138
    ctx->pc = 0x21bd4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24888));
    // 0x21bd50: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x21bd50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x21bd54: 0x3c120034  lui         $s2, 0x34
    ctx->pc = 0x21bd54u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)52 << 16));
    // 0x21bd58: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x21bd58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x21bd5c: 0x26526520  addiu       $s2, $s2, 0x6520
    ctx->pc = 0x21bd5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 25888));
    // 0x21bd60: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x21bd60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x21bd64: 0x3c140034  lui         $s4, 0x34
    ctx->pc = 0x21bd64u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)52 << 16));
    // 0x21bd68: 0x26946568  addiu       $s4, $s4, 0x6568
    ctx->pc = 0x21bd68u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 25960));
    // 0x21bd6c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BD6Cu;
    SET_GPR_U32(ctx, 31, 0x21BD74u);
    ctx->pc = 0x21BD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BD6Cu;
    // 0x21bd70: 0x3c150034  lui         $s5, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)52 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BD6Cu, 0x21BD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BD74u;
label_21bd74:
    // 0x21bd74: 0x26b564d8  addiu       $s5, $s5, 0x64D8
    ctx->pc = 0x21bd74u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 25816));
    // 0x21bd78: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21bd78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21bd7c: 0x2604151c  addiu       $a0, $s0, 0x151C
    ctx->pc = 0x21bd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5404));
    // 0x21bd80: 0x25fe6490  addiu       $fp, $t7, 0x6490
    ctx->pc = 0x21bd80u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 15), 25744));
    // 0x21bd84: 0x260b02d  daddu       $s6, $s3, $zero
    ctx->pc = 0x21bd84u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bd88: 0xae1e151c  sw          $fp, 0x151C($s0)
    ctx->pc = 0x21bd88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5404), GPR_U32(ctx, 30));
    // 0x21bd8c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BD8Cu;
    SET_GPR_U32(ctx, 31, 0x21BD94u);
    ctx->pc = 0x21BD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BD8Cu;
    // 0x21bd90: 0x220b82d  daddu       $s7, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BD8Cu, 0x21BD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BD94u;
label_21bd94:
    // 0x21bd94: 0xae11150c  sw          $s1, 0x150C($s0)
    ctx->pc = 0x21bd94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5388), GPR_U32(ctx, 17));
    // 0x21bd98: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BD98u;
    SET_GPR_U32(ctx, 31, 0x21BDA0u);
    ctx->pc = 0x21BD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BD98u;
    // 0x21bd9c: 0x2604150c  addiu       $a0, $s0, 0x150C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BD98u, 0x21BDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BDA0u;
label_21bda0:
    // 0x21bda0: 0xae1214fc  sw          $s2, 0x14FC($s0)
    ctx->pc = 0x21bda0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5372), GPR_U32(ctx, 18));
    // 0x21bda4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BDA4u;
    SET_GPR_U32(ctx, 31, 0x21BDACu);
    ctx->pc = 0x21BDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BDA4u;
    // 0x21bda8: 0x260414fc  addiu       $a0, $s0, 0x14FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BDA4u, 0x21BDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BDACu;
label_21bdac:
    // 0x21bdac: 0xae1214ec  sw          $s2, 0x14EC($s0)
    ctx->pc = 0x21bdacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5356), GPR_U32(ctx, 18));
    // 0x21bdb0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BDB0u;
    SET_GPR_U32(ctx, 31, 0x21BDB8u);
    ctx->pc = 0x21BDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BDB0u;
    // 0x21bdb4: 0x260414ec  addiu       $a0, $s0, 0x14EC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BDB0u, 0x21BDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BDB8u;
label_21bdb8:
    // 0x21bdb8: 0xae1214dc  sw          $s2, 0x14DC($s0)
    ctx->pc = 0x21bdb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5340), GPR_U32(ctx, 18));
    // 0x21bdbc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BDBCu;
    SET_GPR_U32(ctx, 31, 0x21BDC4u);
    ctx->pc = 0x21BDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BDBCu;
    // 0x21bdc0: 0x260414dc  addiu       $a0, $s0, 0x14DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BDBCu, 0x21BDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BDC4u;
label_21bdc4:
    // 0x21bdc4: 0xae1214cc  sw          $s2, 0x14CC($s0)
    ctx->pc = 0x21bdc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5324), GPR_U32(ctx, 18));
    // 0x21bdc8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BDC8u;
    SET_GPR_U32(ctx, 31, 0x21BDD0u);
    ctx->pc = 0x21BDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BDC8u;
    // 0x21bdcc: 0x260414cc  addiu       $a0, $s0, 0x14CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BDC8u, 0x21BDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BDD0u;
label_21bdd0:
    // 0x21bdd0: 0xae1214bc  sw          $s2, 0x14BC($s0)
    ctx->pc = 0x21bdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5308), GPR_U32(ctx, 18));
    // 0x21bdd4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BDD4u;
    SET_GPR_U32(ctx, 31, 0x21BDDCu);
    ctx->pc = 0x21BDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BDD4u;
    // 0x21bdd8: 0x260414bc  addiu       $a0, $s0, 0x14BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5308));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BDD4u, 0x21BDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BDDCu;
label_21bddc:
    // 0x21bddc: 0xae1214ac  sw          $s2, 0x14AC($s0)
    ctx->pc = 0x21bddcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5292), GPR_U32(ctx, 18));
    // 0x21bde0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BDE0u;
    SET_GPR_U32(ctx, 31, 0x21BDE8u);
    ctx->pc = 0x21BDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BDE0u;
    // 0x21bde4: 0x260414ac  addiu       $a0, $s0, 0x14AC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BDE0u, 0x21BDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BDE8u;
label_21bde8:
    // 0x21bde8: 0xae12149c  sw          $s2, 0x149C($s0)
    ctx->pc = 0x21bde8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5276), GPR_U32(ctx, 18));
    // 0x21bdec: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BDECu;
    SET_GPR_U32(ctx, 31, 0x21BDF4u);
    ctx->pc = 0x21BDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BDECu;
    // 0x21bdf0: 0x2604149c  addiu       $a0, $s0, 0x149C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5276));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BDECu, 0x21BDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BDF4u;
label_21bdf4:
    // 0x21bdf4: 0xae12148c  sw          $s2, 0x148C($s0)
    ctx->pc = 0x21bdf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5260), GPR_U32(ctx, 18));
    // 0x21bdf8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BDF8u;
    SET_GPR_U32(ctx, 31, 0x21BE00u);
    ctx->pc = 0x21BDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BDF8u;
    // 0x21bdfc: 0x2604148c  addiu       $a0, $s0, 0x148C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BDF8u, 0x21BE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE00u;
label_21be00:
    // 0x21be00: 0xae12147c  sw          $s2, 0x147C($s0)
    ctx->pc = 0x21be00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5244), GPR_U32(ctx, 18));
    // 0x21be04: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BE04u;
    SET_GPR_U32(ctx, 31, 0x21BE0Cu);
    ctx->pc = 0x21BE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BE04u;
    // 0x21be08: 0x2604147c  addiu       $a0, $s0, 0x147C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BE04u, 0x21BE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE0Cu;
label_21be0c:
    // 0x21be0c: 0xae12146c  sw          $s2, 0x146C($s0)
    ctx->pc = 0x21be0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5228), GPR_U32(ctx, 18));
    // 0x21be10: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BE10u;
    SET_GPR_U32(ctx, 31, 0x21BE18u);
    ctx->pc = 0x21BE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BE10u;
    // 0x21be14: 0x2604146c  addiu       $a0, $s0, 0x146C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BE10u, 0x21BE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE18u;
label_21be18:
    // 0x21be18: 0xae11145c  sw          $s1, 0x145C($s0)
    ctx->pc = 0x21be18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5212), GPR_U32(ctx, 17));
    // 0x21be1c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BE1Cu;
    SET_GPR_U32(ctx, 31, 0x21BE24u);
    ctx->pc = 0x21BE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BE1Cu;
    // 0x21be20: 0x2604145c  addiu       $a0, $s0, 0x145C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BE1Cu, 0x21BE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE24u;
label_21be24:
    // 0x21be24: 0xae14144c  sw          $s4, 0x144C($s0)
    ctx->pc = 0x21be24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5196), GPR_U32(ctx, 20));
    // 0x21be28: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BE28u;
    SET_GPR_U32(ctx, 31, 0x21BE30u);
    ctx->pc = 0x21BE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BE28u;
    // 0x21be2c: 0x2604144c  addiu       $a0, $s0, 0x144C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BE28u, 0x21BE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE30u;
label_21be30:
    // 0x21be30: 0xae15143c  sw          $s5, 0x143C($s0)
    ctx->pc = 0x21be30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5180), GPR_U32(ctx, 21));
    // 0x21be34: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BE34u;
    SET_GPR_U32(ctx, 31, 0x21BE3Cu);
    ctx->pc = 0x21BE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BE34u;
    // 0x21be38: 0x2604143c  addiu       $a0, $s0, 0x143C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BE34u, 0x21BE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE3Cu;
label_21be3c:
    // 0x21be3c: 0xae11142c  sw          $s1, 0x142C($s0)
    ctx->pc = 0x21be3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5164), GPR_U32(ctx, 17));
    // 0x21be40: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BE40u;
    SET_GPR_U32(ctx, 31, 0x21BE48u);
    ctx->pc = 0x21BE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BE40u;
    // 0x21be44: 0x2604142c  addiu       $a0, $s0, 0x142C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BE40u, 0x21BE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE48u;
label_21be48:
    // 0x21be48: 0xae12141c  sw          $s2, 0x141C($s0)
    ctx->pc = 0x21be48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5148), GPR_U32(ctx, 18));
    // 0x21be4c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BE4Cu;
    SET_GPR_U32(ctx, 31, 0x21BE54u);
    ctx->pc = 0x21BE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BE4Cu;
    // 0x21be50: 0x2604141c  addiu       $a0, $s0, 0x141C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BE4Cu, 0x21BE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE54u;
label_21be54:
    // 0x21be54: 0xae12140c  sw          $s2, 0x140C($s0)
    ctx->pc = 0x21be54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5132), GPR_U32(ctx, 18));
    // 0x21be58: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BE58u;
    SET_GPR_U32(ctx, 31, 0x21BE60u);
    ctx->pc = 0x21BE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BE58u;
    // 0x21be5c: 0x2604140c  addiu       $a0, $s0, 0x140C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BE58u, 0x21BE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE60u;
label_21be60:
    // 0x21be60: 0xae1213fc  sw          $s2, 0x13FC($s0)
    ctx->pc = 0x21be60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5116), GPR_U32(ctx, 18));
    // 0x21be64: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BE64u;
    SET_GPR_U32(ctx, 31, 0x21BE6Cu);
    ctx->pc = 0x21BE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BE64u;
    // 0x21be68: 0x260413fc  addiu       $a0, $s0, 0x13FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BE64u, 0x21BE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE6Cu;
label_21be6c:
    // 0x21be6c: 0xae1213ec  sw          $s2, 0x13EC($s0)
    ctx->pc = 0x21be6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5100), GPR_U32(ctx, 18));
    // 0x21be70: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BE70u;
    SET_GPR_U32(ctx, 31, 0x21BE78u);
    ctx->pc = 0x21BE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BE70u;
    // 0x21be74: 0x260413ec  addiu       $a0, $s0, 0x13EC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BE70u, 0x21BE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE78u;
label_21be78:
    // 0x21be78: 0xae1213dc  sw          $s2, 0x13DC($s0)
    ctx->pc = 0x21be78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5084), GPR_U32(ctx, 18));
    // 0x21be7c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BE7Cu;
    SET_GPR_U32(ctx, 31, 0x21BE84u);
    ctx->pc = 0x21BE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BE7Cu;
    // 0x21be80: 0x260413dc  addiu       $a0, $s0, 0x13DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5084));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BE7Cu, 0x21BE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE84u;
label_21be84:
    // 0x21be84: 0xae1213cc  sw          $s2, 0x13CC($s0)
    ctx->pc = 0x21be84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5068), GPR_U32(ctx, 18));
    // 0x21be88: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BE88u;
    SET_GPR_U32(ctx, 31, 0x21BE90u);
    ctx->pc = 0x21BE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BE88u;
    // 0x21be8c: 0x260413cc  addiu       $a0, $s0, 0x13CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5068));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BE88u, 0x21BE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE90u;
label_21be90:
    // 0x21be90: 0xae1213bc  sw          $s2, 0x13BC($s0)
    ctx->pc = 0x21be90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5052), GPR_U32(ctx, 18));
    // 0x21be94: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BE94u;
    SET_GPR_U32(ctx, 31, 0x21BE9Cu);
    ctx->pc = 0x21BE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BE94u;
    // 0x21be98: 0x260413bc  addiu       $a0, $s0, 0x13BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5052));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BE94u, 0x21BE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE9Cu;
label_21be9c:
    // 0x21be9c: 0xae1213ac  sw          $s2, 0x13AC($s0)
    ctx->pc = 0x21be9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5036), GPR_U32(ctx, 18));
    // 0x21bea0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BEA0u;
    SET_GPR_U32(ctx, 31, 0x21BEA8u);
    ctx->pc = 0x21BEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BEA0u;
    // 0x21bea4: 0x260413ac  addiu       $a0, $s0, 0x13AC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5036));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BEA0u, 0x21BEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BEA8u;
label_21bea8:
    // 0x21bea8: 0xae12139c  sw          $s2, 0x139C($s0)
    ctx->pc = 0x21bea8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5020), GPR_U32(ctx, 18));
    // 0x21beac: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BEACu;
    SET_GPR_U32(ctx, 31, 0x21BEB4u);
    ctx->pc = 0x21BEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BEACu;
    // 0x21beb0: 0x2604139c  addiu       $a0, $s0, 0x139C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BEACu, 0x21BEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BEB4u;
label_21beb4:
    // 0x21beb4: 0xae12138c  sw          $s2, 0x138C($s0)
    ctx->pc = 0x21beb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5004), GPR_U32(ctx, 18));
    // 0x21beb8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BEB8u;
    SET_GPR_U32(ctx, 31, 0x21BEC0u);
    ctx->pc = 0x21BEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BEB8u;
    // 0x21bebc: 0x2604138c  addiu       $a0, $s0, 0x138C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5004));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BEB8u, 0x21BEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BEC0u;
label_21bec0:
    // 0x21bec0: 0xae11137c  sw          $s1, 0x137C($s0)
    ctx->pc = 0x21bec0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4988), GPR_U32(ctx, 17));
    // 0x21bec4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BEC4u;
    SET_GPR_U32(ctx, 31, 0x21BECCu);
    ctx->pc = 0x21BEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BEC4u;
    // 0x21bec8: 0x2604137c  addiu       $a0, $s0, 0x137C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4988));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BEC4u, 0x21BECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BECCu;
label_21becc:
    // 0x21becc: 0xae14136c  sw          $s4, 0x136C($s0)
    ctx->pc = 0x21beccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4972), GPR_U32(ctx, 20));
    // 0x21bed0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BED0u;
    SET_GPR_U32(ctx, 31, 0x21BED8u);
    ctx->pc = 0x21BED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BED0u;
    // 0x21bed4: 0x2604136c  addiu       $a0, $s0, 0x136C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4972));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BED0u, 0x21BED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BED8u;
label_21bed8:
    // 0x21bed8: 0xae13135c  sw          $s3, 0x135C($s0)
    ctx->pc = 0x21bed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4956), GPR_U32(ctx, 19));
    // 0x21bedc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BEDCu;
    SET_GPR_U32(ctx, 31, 0x21BEE4u);
    ctx->pc = 0x21BEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BEDCu;
    // 0x21bee0: 0x2604135c  addiu       $a0, $s0, 0x135C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4956));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BEDCu, 0x21BEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BEE4u;
label_21bee4:
    // 0x21bee4: 0xae1e134c  sw          $fp, 0x134C($s0)
    ctx->pc = 0x21bee4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4940), GPR_U32(ctx, 30));
    // 0x21bee8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BEE8u;
    SET_GPR_U32(ctx, 31, 0x21BEF0u);
    ctx->pc = 0x21BEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BEE8u;
    // 0x21beec: 0x2604134c  addiu       $a0, $s0, 0x134C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4940));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BEE8u, 0x21BEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BEF0u;
label_21bef0:
    // 0x21bef0: 0xae15133c  sw          $s5, 0x133C($s0)
    ctx->pc = 0x21bef0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4924), GPR_U32(ctx, 21));
    // 0x21bef4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BEF4u;
    SET_GPR_U32(ctx, 31, 0x21BEFCu);
    ctx->pc = 0x21BEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BEF4u;
    // 0x21bef8: 0x2604133c  addiu       $a0, $s0, 0x133C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4924));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BEF4u, 0x21BEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BEFCu;
label_21befc:
    // 0x21befc: 0xae11132c  sw          $s1, 0x132C($s0)
    ctx->pc = 0x21befcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4908), GPR_U32(ctx, 17));
    // 0x21bf00: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BF00u;
    SET_GPR_U32(ctx, 31, 0x21BF08u);
    ctx->pc = 0x21BF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BF00u;
    // 0x21bf04: 0x2604132c  addiu       $a0, $s0, 0x132C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4908));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BF00u, 0x21BF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF08u;
label_21bf08:
    // 0x21bf08: 0xae12131c  sw          $s2, 0x131C($s0)
    ctx->pc = 0x21bf08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4892), GPR_U32(ctx, 18));
    // 0x21bf0c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BF0Cu;
    SET_GPR_U32(ctx, 31, 0x21BF14u);
    ctx->pc = 0x21BF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BF0Cu;
    // 0x21bf10: 0x2604131c  addiu       $a0, $s0, 0x131C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4892));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BF0Cu, 0x21BF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF14u;
label_21bf14:
    // 0x21bf14: 0xae12130c  sw          $s2, 0x130C($s0)
    ctx->pc = 0x21bf14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4876), GPR_U32(ctx, 18));
    // 0x21bf18: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BF18u;
    SET_GPR_U32(ctx, 31, 0x21BF20u);
    ctx->pc = 0x21BF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BF18u;
    // 0x21bf1c: 0x2604130c  addiu       $a0, $s0, 0x130C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4876));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BF18u, 0x21BF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF20u;
label_21bf20:
    // 0x21bf20: 0xae1212fc  sw          $s2, 0x12FC($s0)
    ctx->pc = 0x21bf20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4860), GPR_U32(ctx, 18));
    // 0x21bf24: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BF24u;
    SET_GPR_U32(ctx, 31, 0x21BF2Cu);
    ctx->pc = 0x21BF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BF24u;
    // 0x21bf28: 0x260412fc  addiu       $a0, $s0, 0x12FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4860));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BF24u, 0x21BF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF2Cu;
label_21bf2c:
    // 0x21bf2c: 0xae1212ec  sw          $s2, 0x12EC($s0)
    ctx->pc = 0x21bf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4844), GPR_U32(ctx, 18));
    // 0x21bf30: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BF30u;
    SET_GPR_U32(ctx, 31, 0x21BF38u);
    ctx->pc = 0x21BF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BF30u;
    // 0x21bf34: 0x260412ec  addiu       $a0, $s0, 0x12EC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4844));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BF30u, 0x21BF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF38u;
label_21bf38:
    // 0x21bf38: 0xae1212dc  sw          $s2, 0x12DC($s0)
    ctx->pc = 0x21bf38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4828), GPR_U32(ctx, 18));
    // 0x21bf3c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BF3Cu;
    SET_GPR_U32(ctx, 31, 0x21BF44u);
    ctx->pc = 0x21BF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BF3Cu;
    // 0x21bf40: 0x260412dc  addiu       $a0, $s0, 0x12DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BF3Cu, 0x21BF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF44u;
label_21bf44:
    // 0x21bf44: 0xae1212cc  sw          $s2, 0x12CC($s0)
    ctx->pc = 0x21bf44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4812), GPR_U32(ctx, 18));
    // 0x21bf48: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BF48u;
    SET_GPR_U32(ctx, 31, 0x21BF50u);
    ctx->pc = 0x21BF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BF48u;
    // 0x21bf4c: 0x260412cc  addiu       $a0, $s0, 0x12CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4812));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BF48u, 0x21BF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF50u;
label_21bf50:
    // 0x21bf50: 0xae1112bc  sw          $s1, 0x12BC($s0)
    ctx->pc = 0x21bf50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4796), GPR_U32(ctx, 17));
    // 0x21bf54: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BF54u;
    SET_GPR_U32(ctx, 31, 0x21BF5Cu);
    ctx->pc = 0x21BF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BF54u;
    // 0x21bf58: 0x260412bc  addiu       $a0, $s0, 0x12BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4796));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BF54u, 0x21BF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF5Cu;
label_21bf5c:
    // 0x21bf5c: 0xae1212ac  sw          $s2, 0x12AC($s0)
    ctx->pc = 0x21bf5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4780), GPR_U32(ctx, 18));
    // 0x21bf60: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BF60u;
    SET_GPR_U32(ctx, 31, 0x21BF68u);
    ctx->pc = 0x21BF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BF60u;
    // 0x21bf64: 0x260412ac  addiu       $a0, $s0, 0x12AC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4780));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BF60u, 0x21BF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF68u;
label_21bf68:
    // 0x21bf68: 0xae12129c  sw          $s2, 0x129C($s0)
    ctx->pc = 0x21bf68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4764), GPR_U32(ctx, 18));
    // 0x21bf6c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BF6Cu;
    SET_GPR_U32(ctx, 31, 0x21BF74u);
    ctx->pc = 0x21BF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BF6Cu;
    // 0x21bf70: 0x2604129c  addiu       $a0, $s0, 0x129C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BF6Cu, 0x21BF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF74u;
label_21bf74:
    // 0x21bf74: 0xae12128c  sw          $s2, 0x128C($s0)
    ctx->pc = 0x21bf74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4748), GPR_U32(ctx, 18));
    // 0x21bf78: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BF78u;
    SET_GPR_U32(ctx, 31, 0x21BF80u);
    ctx->pc = 0x21BF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BF78u;
    // 0x21bf7c: 0x2604128c  addiu       $a0, $s0, 0x128C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4748));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BF78u, 0x21BF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF80u;
label_21bf80:
    // 0x21bf80: 0xae11127c  sw          $s1, 0x127C($s0)
    ctx->pc = 0x21bf80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4732), GPR_U32(ctx, 17));
    // 0x21bf84: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BF84u;
    SET_GPR_U32(ctx, 31, 0x21BF8Cu);
    ctx->pc = 0x21BF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BF84u;
    // 0x21bf88: 0x2604127c  addiu       $a0, $s0, 0x127C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4732));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BF84u, 0x21BF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF8Cu;
label_21bf8c:
    // 0x21bf8c: 0xae14126c  sw          $s4, 0x126C($s0)
    ctx->pc = 0x21bf8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4716), GPR_U32(ctx, 20));
    // 0x21bf90: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BF90u;
    SET_GPR_U32(ctx, 31, 0x21BF98u);
    ctx->pc = 0x21BF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BF90u;
    // 0x21bf94: 0x2604126c  addiu       $a0, $s0, 0x126C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4716));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BF90u, 0x21BF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF98u;
label_21bf98:
    // 0x21bf98: 0xae13125c  sw          $s3, 0x125C($s0)
    ctx->pc = 0x21bf98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4700), GPR_U32(ctx, 19));
    // 0x21bf9c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BF9Cu;
    SET_GPR_U32(ctx, 31, 0x21BFA4u);
    ctx->pc = 0x21BFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BF9Cu;
    // 0x21bfa0: 0x2604125c  addiu       $a0, $s0, 0x125C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4700));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BF9Cu, 0x21BFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BFA4u;
label_21bfa4:
    // 0x21bfa4: 0xae11124c  sw          $s1, 0x124C($s0)
    ctx->pc = 0x21bfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4684), GPR_U32(ctx, 17));
    // 0x21bfa8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BFA8u;
    SET_GPR_U32(ctx, 31, 0x21BFB0u);
    ctx->pc = 0x21BFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BFA8u;
    // 0x21bfac: 0x2604124c  addiu       $a0, $s0, 0x124C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4684));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BFA8u, 0x21BFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BFB0u;
label_21bfb0:
    // 0x21bfb0: 0xae12123c  sw          $s2, 0x123C($s0)
    ctx->pc = 0x21bfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4668), GPR_U32(ctx, 18));
    // 0x21bfb4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BFB4u;
    SET_GPR_U32(ctx, 31, 0x21BFBCu);
    ctx->pc = 0x21BFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BFB4u;
    // 0x21bfb8: 0x2604123c  addiu       $a0, $s0, 0x123C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4668));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BFB4u, 0x21BFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BFBCu;
label_21bfbc:
    // 0x21bfbc: 0xae12122c  sw          $s2, 0x122C($s0)
    ctx->pc = 0x21bfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4652), GPR_U32(ctx, 18));
    // 0x21bfc0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BFC0u;
    SET_GPR_U32(ctx, 31, 0x21BFC8u);
    ctx->pc = 0x21BFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BFC0u;
    // 0x21bfc4: 0x2604122c  addiu       $a0, $s0, 0x122C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4652));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BFC0u, 0x21BFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BFC8u;
label_21bfc8:
    // 0x21bfc8: 0xae12121c  sw          $s2, 0x121C($s0)
    ctx->pc = 0x21bfc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4636), GPR_U32(ctx, 18));
    // 0x21bfcc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BFCCu;
    SET_GPR_U32(ctx, 31, 0x21BFD4u);
    ctx->pc = 0x21BFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BFCCu;
    // 0x21bfd0: 0x2604121c  addiu       $a0, $s0, 0x121C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4636));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BFCCu, 0x21BFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BFD4u;
label_21bfd4:
    // 0x21bfd4: 0xae12120c  sw          $s2, 0x120C($s0)
    ctx->pc = 0x21bfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4620), GPR_U32(ctx, 18));
    // 0x21bfd8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BFD8u;
    SET_GPR_U32(ctx, 31, 0x21BFE0u);
    ctx->pc = 0x21BFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BFD8u;
    // 0x21bfdc: 0x2604120c  addiu       $a0, $s0, 0x120C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4620));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BFD8u, 0x21BFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BFE0u;
label_21bfe0:
    // 0x21bfe0: 0xae1211fc  sw          $s2, 0x11FC($s0)
    ctx->pc = 0x21bfe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4604), GPR_U32(ctx, 18));
    // 0x21bfe4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BFE4u;
    SET_GPR_U32(ctx, 31, 0x21BFECu);
    ctx->pc = 0x21BFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BFE4u;
    // 0x21bfe8: 0x260411fc  addiu       $a0, $s0, 0x11FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4604));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BFE4u, 0x21BFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BFECu;
label_21bfec:
    // 0x21bfec: 0xae1211ec  sw          $s2, 0x11EC($s0)
    ctx->pc = 0x21bfecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4588), GPR_U32(ctx, 18));
    // 0x21bff0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BFF0u;
    SET_GPR_U32(ctx, 31, 0x21BFF8u);
    ctx->pc = 0x21BFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BFF0u;
    // 0x21bff4: 0x260411ec  addiu       $a0, $s0, 0x11EC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4588));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BFF0u, 0x21BFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BFF8u;
label_21bff8:
    // 0x21bff8: 0xae1111dc  sw          $s1, 0x11DC($s0)
    ctx->pc = 0x21bff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4572), GPR_U32(ctx, 17));
    // 0x21bffc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BFFCu;
    SET_GPR_U32(ctx, 31, 0x21C004u);
    ctx->pc = 0x21C000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BFFCu;
    // 0x21c000: 0x260411dc  addiu       $a0, $s0, 0x11DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BFFCu, 0x21C004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C004u;
label_21c004:
    // 0x21c004: 0xae1211cc  sw          $s2, 0x11CC($s0)
    ctx->pc = 0x21c004u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4556), GPR_U32(ctx, 18));
    // 0x21c008: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C008u;
    SET_GPR_U32(ctx, 31, 0x21C010u);
    ctx->pc = 0x21C00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C008u;
    // 0x21c00c: 0x260411cc  addiu       $a0, $s0, 0x11CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4556));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C008u, 0x21C010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C010u;
label_21c010:
    // 0x21c010: 0xae1211bc  sw          $s2, 0x11BC($s0)
    ctx->pc = 0x21c010u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4540), GPR_U32(ctx, 18));
    // 0x21c014: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C014u;
    SET_GPR_U32(ctx, 31, 0x21C01Cu);
    ctx->pc = 0x21C018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C014u;
    // 0x21c018: 0x260411bc  addiu       $a0, $s0, 0x11BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4540));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C014u, 0x21C01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C01Cu;
label_21c01c:
    // 0x21c01c: 0xae1211ac  sw          $s2, 0x11AC($s0)
    ctx->pc = 0x21c01cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4524), GPR_U32(ctx, 18));
    // 0x21c020: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C020u;
    SET_GPR_U32(ctx, 31, 0x21C028u);
    ctx->pc = 0x21C024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C020u;
    // 0x21c024: 0x260411ac  addiu       $a0, $s0, 0x11AC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4524));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C020u, 0x21C028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C028u;
label_21c028:
    // 0x21c028: 0xae13119c  sw          $s3, 0x119C($s0)
    ctx->pc = 0x21c028u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4508), GPR_U32(ctx, 19));
    // 0x21c02c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C02Cu;
    SET_GPR_U32(ctx, 31, 0x21C034u);
    ctx->pc = 0x21C030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C02Cu;
    // 0x21c030: 0x2604119c  addiu       $a0, $s0, 0x119C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4508));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C02Cu, 0x21C034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C034u;
label_21c034:
    // 0x21c034: 0xae1e118c  sw          $fp, 0x118C($s0)
    ctx->pc = 0x21c034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4492), GPR_U32(ctx, 30));
    // 0x21c038: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C038u;
    SET_GPR_U32(ctx, 31, 0x21C040u);
    ctx->pc = 0x21C03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C038u;
    // 0x21c03c: 0x2604118c  addiu       $a0, $s0, 0x118C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4492));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C038u, 0x21C040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C040u;
label_21c040:
    // 0x21c040: 0xae11117c  sw          $s1, 0x117C($s0)
    ctx->pc = 0x21c040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4476), GPR_U32(ctx, 17));
    // 0x21c044: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C044u;
    SET_GPR_U32(ctx, 31, 0x21C04Cu);
    ctx->pc = 0x21C048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C044u;
    // 0x21c048: 0x2604117c  addiu       $a0, $s0, 0x117C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4476));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C044u, 0x21C04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C04Cu;
label_21c04c:
    // 0x21c04c: 0xae12116c  sw          $s2, 0x116C($s0)
    ctx->pc = 0x21c04cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4460), GPR_U32(ctx, 18));
    // 0x21c050: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C050u;
    SET_GPR_U32(ctx, 31, 0x21C058u);
    ctx->pc = 0x21C054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C050u;
    // 0x21c054: 0x2604116c  addiu       $a0, $s0, 0x116C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4460));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C050u, 0x21C058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C058u;
label_21c058:
    // 0x21c058: 0xae12115c  sw          $s2, 0x115C($s0)
    ctx->pc = 0x21c058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4444), GPR_U32(ctx, 18));
    // 0x21c05c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C05Cu;
    SET_GPR_U32(ctx, 31, 0x21C064u);
    ctx->pc = 0x21C060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C05Cu;
    // 0x21c060: 0x2604115c  addiu       $a0, $s0, 0x115C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4444));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C05Cu, 0x21C064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C064u;
label_21c064:
    // 0x21c064: 0xae12114c  sw          $s2, 0x114C($s0)
    ctx->pc = 0x21c064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4428), GPR_U32(ctx, 18));
    // 0x21c068: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C068u;
    SET_GPR_U32(ctx, 31, 0x21C070u);
    ctx->pc = 0x21C06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C068u;
    // 0x21c06c: 0x2604114c  addiu       $a0, $s0, 0x114C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4428));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C068u, 0x21C070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C070u;
label_21c070:
    // 0x21c070: 0xae12113c  sw          $s2, 0x113C($s0)
    ctx->pc = 0x21c070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4412), GPR_U32(ctx, 18));
    // 0x21c074: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C074u;
    SET_GPR_U32(ctx, 31, 0x21C07Cu);
    ctx->pc = 0x21C078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C074u;
    // 0x21c078: 0x2604113c  addiu       $a0, $s0, 0x113C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4412));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C074u, 0x21C07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C07Cu;
label_21c07c:
    // 0x21c07c: 0xae14112c  sw          $s4, 0x112C($s0)
    ctx->pc = 0x21c07cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4396), GPR_U32(ctx, 20));
    // 0x21c080: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C080u;
    SET_GPR_U32(ctx, 31, 0x21C088u);
    ctx->pc = 0x21C084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C080u;
    // 0x21c084: 0x2604112c  addiu       $a0, $s0, 0x112C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C080u, 0x21C088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C088u;
label_21c088:
    // 0x21c088: 0xae15111c  sw          $s5, 0x111C($s0)
    ctx->pc = 0x21c088u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4380), GPR_U32(ctx, 21));
    // 0x21c08c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C08Cu;
    SET_GPR_U32(ctx, 31, 0x21C094u);
    ctx->pc = 0x21C090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C08Cu;
    // 0x21c090: 0x2604111c  addiu       $a0, $s0, 0x111C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4380));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C08Cu, 0x21C094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C094u;
label_21c094:
    // 0x21c094: 0xae11110c  sw          $s1, 0x110C($s0)
    ctx->pc = 0x21c094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4364), GPR_U32(ctx, 17));
    // 0x21c098: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C098u;
    SET_GPR_U32(ctx, 31, 0x21C0A0u);
    ctx->pc = 0x21C09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C098u;
    // 0x21c09c: 0x2604110c  addiu       $a0, $s0, 0x110C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C098u, 0x21C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C0A0u;
label_21c0a0:
    // 0x21c0a0: 0xae1210fc  sw          $s2, 0x10FC($s0)
    ctx->pc = 0x21c0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4348), GPR_U32(ctx, 18));
    // 0x21c0a4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C0A4u;
    SET_GPR_U32(ctx, 31, 0x21C0ACu);
    ctx->pc = 0x21C0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C0A4u;
    // 0x21c0a8: 0x260410fc  addiu       $a0, $s0, 0x10FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4348));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C0A4u, 0x21C0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C0ACu;
label_21c0ac:
    // 0x21c0ac: 0xae1210ec  sw          $s2, 0x10EC($s0)
    ctx->pc = 0x21c0acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4332), GPR_U32(ctx, 18));
    // 0x21c0b0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C0B0u;
    SET_GPR_U32(ctx, 31, 0x21C0B8u);
    ctx->pc = 0x21C0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C0B0u;
    // 0x21c0b4: 0x260410ec  addiu       $a0, $s0, 0x10EC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4332));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C0B0u, 0x21C0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C0B8u;
label_21c0b8:
    // 0x21c0b8: 0xae1210dc  sw          $s2, 0x10DC($s0)
    ctx->pc = 0x21c0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4316), GPR_U32(ctx, 18));
    // 0x21c0bc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C0BCu;
    SET_GPR_U32(ctx, 31, 0x21C0C4u);
    ctx->pc = 0x21C0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C0BCu;
    // 0x21c0c0: 0x260410dc  addiu       $a0, $s0, 0x10DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4316));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C0BCu, 0x21C0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C0C4u;
label_21c0c4:
    // 0x21c0c4: 0xae1210cc  sw          $s2, 0x10CC($s0)
    ctx->pc = 0x21c0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4300), GPR_U32(ctx, 18));
    // 0x21c0c8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C0C8u;
    SET_GPR_U32(ctx, 31, 0x21C0D0u);
    ctx->pc = 0x21C0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C0C8u;
    // 0x21c0cc: 0x260410cc  addiu       $a0, $s0, 0x10CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C0C8u, 0x21C0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C0D0u;
label_21c0d0:
    // 0x21c0d0: 0xae1110bc  sw          $s1, 0x10BC($s0)
    ctx->pc = 0x21c0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4284), GPR_U32(ctx, 17));
    // 0x21c0d4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C0D4u;
    SET_GPR_U32(ctx, 31, 0x21C0DCu);
    ctx->pc = 0x21C0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C0D4u;
    // 0x21c0d8: 0x260410bc  addiu       $a0, $s0, 0x10BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C0D4u, 0x21C0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C0DCu;
label_21c0dc:
    // 0x21c0dc: 0xae1210ac  sw          $s2, 0x10AC($s0)
    ctx->pc = 0x21c0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4268), GPR_U32(ctx, 18));
    // 0x21c0e0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C0E0u;
    SET_GPR_U32(ctx, 31, 0x21C0E8u);
    ctx->pc = 0x21C0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C0E0u;
    // 0x21c0e4: 0x260410ac  addiu       $a0, $s0, 0x10AC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4268));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C0E0u, 0x21C0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C0E8u;
label_21c0e8:
    // 0x21c0e8: 0xae12109c  sw          $s2, 0x109C($s0)
    ctx->pc = 0x21c0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4252), GPR_U32(ctx, 18));
    // 0x21c0ec: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C0ECu;
    SET_GPR_U32(ctx, 31, 0x21C0F4u);
    ctx->pc = 0x21C0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C0ECu;
    // 0x21c0f0: 0x2604109c  addiu       $a0, $s0, 0x109C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C0ECu, 0x21C0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C0F4u;
label_21c0f4:
    // 0x21c0f4: 0xae12108c  sw          $s2, 0x108C($s0)
    ctx->pc = 0x21c0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4236), GPR_U32(ctx, 18));
    // 0x21c0f8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C0F8u;
    SET_GPR_U32(ctx, 31, 0x21C100u);
    ctx->pc = 0x21C0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C0F8u;
    // 0x21c0fc: 0x2604108c  addiu       $a0, $s0, 0x108C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C0F8u, 0x21C100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C100u;
label_21c100:
    // 0x21c100: 0xae12107c  sw          $s2, 0x107C($s0)
    ctx->pc = 0x21c100u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4220), GPR_U32(ctx, 18));
    // 0x21c104: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C104u;
    SET_GPR_U32(ctx, 31, 0x21C10Cu);
    ctx->pc = 0x21C108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C104u;
    // 0x21c108: 0x2604107c  addiu       $a0, $s0, 0x107C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C104u, 0x21C10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C10Cu;
label_21c10c:
    // 0x21c10c: 0xae11106c  sw          $s1, 0x106C($s0)
    ctx->pc = 0x21c10cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4204), GPR_U32(ctx, 17));
    // 0x21c110: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C110u;
    SET_GPR_U32(ctx, 31, 0x21C118u);
    ctx->pc = 0x21C114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C110u;
    // 0x21c114: 0x2604106c  addiu       $a0, $s0, 0x106C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C110u, 0x21C118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C118u;
label_21c118:
    // 0x21c118: 0xae12105c  sw          $s2, 0x105C($s0)
    ctx->pc = 0x21c118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4188), GPR_U32(ctx, 18));
    // 0x21c11c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C11Cu;
    SET_GPR_U32(ctx, 31, 0x21C124u);
    ctx->pc = 0x21C120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C11Cu;
    // 0x21c120: 0x2604105c  addiu       $a0, $s0, 0x105C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C11Cu, 0x21C124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C124u;
label_21c124:
    // 0x21c124: 0xae12104c  sw          $s2, 0x104C($s0)
    ctx->pc = 0x21c124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4172), GPR_U32(ctx, 18));
    // 0x21c128: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C128u;
    SET_GPR_U32(ctx, 31, 0x21C130u);
    ctx->pc = 0x21C12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C128u;
    // 0x21c12c: 0x2604104c  addiu       $a0, $s0, 0x104C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C128u, 0x21C130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C130u;
label_21c130:
    // 0x21c130: 0xae14103c  sw          $s4, 0x103C($s0)
    ctx->pc = 0x21c130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4156), GPR_U32(ctx, 20));
    // 0x21c134: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C134u;
    SET_GPR_U32(ctx, 31, 0x21C13Cu);
    ctx->pc = 0x21C138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C134u;
    // 0x21c138: 0x2604103c  addiu       $a0, $s0, 0x103C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C134u, 0x21C13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C13Cu;
label_21c13c:
    // 0x21c13c: 0xae13102c  sw          $s3, 0x102C($s0)
    ctx->pc = 0x21c13cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4140), GPR_U32(ctx, 19));
    // 0x21c140: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C140u;
    SET_GPR_U32(ctx, 31, 0x21C148u);
    ctx->pc = 0x21C144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C140u;
    // 0x21c144: 0x2604102c  addiu       $a0, $s0, 0x102C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C140u, 0x21C148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C148u;
label_21c148:
    // 0x21c148: 0xae1e101c  sw          $fp, 0x101C($s0)
    ctx->pc = 0x21c148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4124), GPR_U32(ctx, 30));
    // 0x21c14c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C14Cu;
    SET_GPR_U32(ctx, 31, 0x21C154u);
    ctx->pc = 0x21C150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C14Cu;
    // 0x21c150: 0x2604101c  addiu       $a0, $s0, 0x101C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C14Cu, 0x21C154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C154u;
label_21c154:
    // 0x21c154: 0xae11100c  sw          $s1, 0x100C($s0)
    ctx->pc = 0x21c154u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4108), GPR_U32(ctx, 17));
    // 0x21c158: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C158u;
    SET_GPR_U32(ctx, 31, 0x21C160u);
    ctx->pc = 0x21C15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C158u;
    // 0x21c15c: 0x2604100c  addiu       $a0, $s0, 0x100C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C158u, 0x21C160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C160u;
label_21c160:
    // 0x21c160: 0xae110ffc  sw          $s1, 0xFFC($s0)
    ctx->pc = 0x21c160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4092), GPR_U32(ctx, 17));
    // 0x21c164: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C164u;
    SET_GPR_U32(ctx, 31, 0x21C16Cu);
    ctx->pc = 0x21C168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C164u;
    // 0x21c168: 0x26040ffc  addiu       $a0, $s0, 0xFFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4092));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C164u, 0x21C16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C16Cu;
label_21c16c:
    // 0x21c16c: 0xae110fec  sw          $s1, 0xFEC($s0)
    ctx->pc = 0x21c16cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4076), GPR_U32(ctx, 17));
    // 0x21c170: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C170u;
    SET_GPR_U32(ctx, 31, 0x21C178u);
    ctx->pc = 0x21C174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C170u;
    // 0x21c174: 0x26040fec  addiu       $a0, $s0, 0xFEC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4076));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C170u, 0x21C178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C178u;
label_21c178:
    // 0x21c178: 0xae110fdc  sw          $s1, 0xFDC($s0)
    ctx->pc = 0x21c178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4060), GPR_U32(ctx, 17));
    // 0x21c17c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C17Cu;
    SET_GPR_U32(ctx, 31, 0x21C184u);
    ctx->pc = 0x21C180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C17Cu;
    // 0x21c180: 0x26040fdc  addiu       $a0, $s0, 0xFDC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4060));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C17Cu, 0x21C184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C184u;
label_21c184:
    // 0x21c184: 0xae110fcc  sw          $s1, 0xFCC($s0)
    ctx->pc = 0x21c184u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4044), GPR_U32(ctx, 17));
    // 0x21c188: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C188u;
    SET_GPR_U32(ctx, 31, 0x21C190u);
    ctx->pc = 0x21C18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C188u;
    // 0x21c18c: 0x26040fcc  addiu       $a0, $s0, 0xFCC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4044));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C188u, 0x21C190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C190u;
label_21c190:
    // 0x21c190: 0xae110fbc  sw          $s1, 0xFBC($s0)
    ctx->pc = 0x21c190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4028), GPR_U32(ctx, 17));
    // 0x21c194: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C194u;
    SET_GPR_U32(ctx, 31, 0x21C19Cu);
    ctx->pc = 0x21C198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C194u;
    // 0x21c198: 0x26040fbc  addiu       $a0, $s0, 0xFBC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C194u, 0x21C19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C19Cu;
label_21c19c:
    // 0x21c19c: 0xae110fac  sw          $s1, 0xFAC($s0)
    ctx->pc = 0x21c19cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4012), GPR_U32(ctx, 17));
    // 0x21c1a0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C1A0u;
    SET_GPR_U32(ctx, 31, 0x21C1A8u);
    ctx->pc = 0x21C1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C1A0u;
    // 0x21c1a4: 0x26040fac  addiu       $a0, $s0, 0xFAC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4012));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C1A0u, 0x21C1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C1A8u;
label_21c1a8:
    // 0x21c1a8: 0xae110f9c  sw          $s1, 0xF9C($s0)
    ctx->pc = 0x21c1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3996), GPR_U32(ctx, 17));
    // 0x21c1ac: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C1ACu;
    SET_GPR_U32(ctx, 31, 0x21C1B4u);
    ctx->pc = 0x21C1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C1ACu;
    // 0x21c1b0: 0x26040f9c  addiu       $a0, $s0, 0xF9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3996));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C1ACu, 0x21C1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C1B4u;
label_21c1b4:
    // 0x21c1b4: 0xae120f8c  sw          $s2, 0xF8C($s0)
    ctx->pc = 0x21c1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3980), GPR_U32(ctx, 18));
    // 0x21c1b8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C1B8u;
    SET_GPR_U32(ctx, 31, 0x21C1C0u);
    ctx->pc = 0x21C1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C1B8u;
    // 0x21c1bc: 0x26040f8c  addiu       $a0, $s0, 0xF8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3980));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C1B8u, 0x21C1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C1C0u;
label_21c1c0:
    // 0x21c1c0: 0xae120f7c  sw          $s2, 0xF7C($s0)
    ctx->pc = 0x21c1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3964), GPR_U32(ctx, 18));
    // 0x21c1c4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C1C4u;
    SET_GPR_U32(ctx, 31, 0x21C1CCu);
    ctx->pc = 0x21C1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C1C4u;
    // 0x21c1c8: 0x26040f7c  addiu       $a0, $s0, 0xF7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3964));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C1C4u, 0x21C1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C1CCu;
label_21c1cc:
    // 0x21c1cc: 0xae110f6c  sw          $s1, 0xF6C($s0)
    ctx->pc = 0x21c1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3948), GPR_U32(ctx, 17));
    // 0x21c1d0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C1D0u;
    SET_GPR_U32(ctx, 31, 0x21C1D8u);
    ctx->pc = 0x21C1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C1D0u;
    // 0x21c1d4: 0x26040f6c  addiu       $a0, $s0, 0xF6C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C1D0u, 0x21C1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C1D8u;
label_21c1d8:
    // 0x21c1d8: 0xae120f5c  sw          $s2, 0xF5C($s0)
    ctx->pc = 0x21c1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3932), GPR_U32(ctx, 18));
    // 0x21c1dc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C1DCu;
    SET_GPR_U32(ctx, 31, 0x21C1E4u);
    ctx->pc = 0x21C1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C1DCu;
    // 0x21c1e0: 0x26040f5c  addiu       $a0, $s0, 0xF5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3932));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C1DCu, 0x21C1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C1E4u;
label_21c1e4:
    // 0x21c1e4: 0xae120f4c  sw          $s2, 0xF4C($s0)
    ctx->pc = 0x21c1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3916), GPR_U32(ctx, 18));
    // 0x21c1e8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C1E8u;
    SET_GPR_U32(ctx, 31, 0x21C1F0u);
    ctx->pc = 0x21C1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C1E8u;
    // 0x21c1ec: 0x26040f4c  addiu       $a0, $s0, 0xF4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3916));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C1E8u, 0x21C1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C1F0u;
label_21c1f0:
    // 0x21c1f0: 0xae140f3c  sw          $s4, 0xF3C($s0)
    ctx->pc = 0x21c1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3900), GPR_U32(ctx, 20));
    // 0x21c1f4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C1F4u;
    SET_GPR_U32(ctx, 31, 0x21C1FCu);
    ctx->pc = 0x21C1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C1F4u;
    // 0x21c1f8: 0x26040f3c  addiu       $a0, $s0, 0xF3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3900));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C1F4u, 0x21C1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C1FCu;
label_21c1fc:
    // 0x21c1fc: 0xae150f2c  sw          $s5, 0xF2C($s0)
    ctx->pc = 0x21c1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3884), GPR_U32(ctx, 21));
    // 0x21c200: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C200u;
    SET_GPR_U32(ctx, 31, 0x21C208u);
    ctx->pc = 0x21C204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C200u;
    // 0x21c204: 0x26040f2c  addiu       $a0, $s0, 0xF2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3884));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C200u, 0x21C208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C208u;
label_21c208:
    // 0x21c208: 0x3c150034  lui         $s5, 0x34
    ctx->pc = 0x21c208u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)52 << 16));
    // 0x21c20c: 0xae110f1c  sw          $s1, 0xF1C($s0)
    ctx->pc = 0x21c20cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3868), GPR_U32(ctx, 17));
    // 0x21c210: 0x26040f1c  addiu       $a0, $s0, 0xF1C
    ctx->pc = 0x21c210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3868));
    // 0x21c214: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C214u;
    SET_GPR_U32(ctx, 31, 0x21C21Cu);
    ctx->pc = 0x21C218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C214u;
    // 0x21c218: 0x26b563f0  addiu       $s5, $s5, 0x63F0 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 25584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C214u, 0x21C21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C21Cu;
label_21c21c:
    // 0x21c21c: 0x26be0048  addiu       $fp, $s5, 0x48
    ctx->pc = 0x21c21cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 21), 72));
    // 0x21c220: 0xae120f0c  sw          $s2, 0xF0C($s0)
    ctx->pc = 0x21c220u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3852), GPR_U32(ctx, 18));
    // 0x21c224: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C224u;
    SET_GPR_U32(ctx, 31, 0x21C22Cu);
    ctx->pc = 0x21C228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C224u;
    // 0x21c228: 0x26040f0c  addiu       $a0, $s0, 0xF0C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3852));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C224u, 0x21C22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C22Cu;
label_21c22c:
    // 0x21c22c: 0xae120efc  sw          $s2, 0xEFC($s0)
    ctx->pc = 0x21c22cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3836), GPR_U32(ctx, 18));
    // 0x21c230: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C230u;
    SET_GPR_U32(ctx, 31, 0x21C238u);
    ctx->pc = 0x21C234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C230u;
    // 0x21c234: 0x26040efc  addiu       $a0, $s0, 0xEFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3836));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C230u, 0x21C238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C238u;
label_21c238:
    // 0x21c238: 0xae120eec  sw          $s2, 0xEEC($s0)
    ctx->pc = 0x21c238u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3820), GPR_U32(ctx, 18));
    // 0x21c23c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C23Cu;
    SET_GPR_U32(ctx, 31, 0x21C244u);
    ctx->pc = 0x21C240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C23Cu;
    // 0x21c240: 0x26040eec  addiu       $a0, $s0, 0xEEC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3820));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C23Cu, 0x21C244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C244u;
label_21c244:
    // 0x21c244: 0xae120edc  sw          $s2, 0xEDC($s0)
    ctx->pc = 0x21c244u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3804), GPR_U32(ctx, 18));
    // 0x21c248: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C248u;
    SET_GPR_U32(ctx, 31, 0x21C250u);
    ctx->pc = 0x21C24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C248u;
    // 0x21c24c: 0x26040edc  addiu       $a0, $s0, 0xEDC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3804));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C248u, 0x21C250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C250u;
label_21c250:
    // 0x21c250: 0xae110ecc  sw          $s1, 0xECC($s0)
    ctx->pc = 0x21c250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3788), GPR_U32(ctx, 17));
    // 0x21c254: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C254u;
    SET_GPR_U32(ctx, 31, 0x21C25Cu);
    ctx->pc = 0x21C258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C254u;
    // 0x21c258: 0x26040ecc  addiu       $a0, $s0, 0xECC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3788));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C254u, 0x21C25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C25Cu;
label_21c25c:
    // 0x21c25c: 0xae120ebc  sw          $s2, 0xEBC($s0)
    ctx->pc = 0x21c25cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3772), GPR_U32(ctx, 18));
    // 0x21c260: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C260u;
    SET_GPR_U32(ctx, 31, 0x21C268u);
    ctx->pc = 0x21C264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C260u;
    // 0x21c264: 0x26040ebc  addiu       $a0, $s0, 0xEBC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3772));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C260u, 0x21C268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C268u;
label_21c268:
    // 0x21c268: 0xae120eac  sw          $s2, 0xEAC($s0)
    ctx->pc = 0x21c268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3756), GPR_U32(ctx, 18));
    // 0x21c26c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C26Cu;
    SET_GPR_U32(ctx, 31, 0x21C274u);
    ctx->pc = 0x21C270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C26Cu;
    // 0x21c270: 0x26040eac  addiu       $a0, $s0, 0xEAC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3756));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C26Cu, 0x21C274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C274u;
label_21c274:
    // 0x21c274: 0xae120e9c  sw          $s2, 0xE9C($s0)
    ctx->pc = 0x21c274u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3740), GPR_U32(ctx, 18));
    // 0x21c278: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C278u;
    SET_GPR_U32(ctx, 31, 0x21C280u);
    ctx->pc = 0x21C27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C278u;
    // 0x21c27c: 0x26040e9c  addiu       $a0, $s0, 0xE9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3740));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C278u, 0x21C280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C280u;
label_21c280:
    // 0x21c280: 0xae120e8c  sw          $s2, 0xE8C($s0)
    ctx->pc = 0x21c280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3724), GPR_U32(ctx, 18));
    // 0x21c284: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C284u;
    SET_GPR_U32(ctx, 31, 0x21C28Cu);
    ctx->pc = 0x21C288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C284u;
    // 0x21c288: 0x26040e8c  addiu       $a0, $s0, 0xE8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3724));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C284u, 0x21C28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C28Cu;
label_21c28c:
    // 0x21c28c: 0xae140e7c  sw          $s4, 0xE7C($s0)
    ctx->pc = 0x21c28cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3708), GPR_U32(ctx, 20));
    // 0x21c290: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C290u;
    SET_GPR_U32(ctx, 31, 0x21C298u);
    ctx->pc = 0x21C294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C290u;
    // 0x21c294: 0x26040e7c  addiu       $a0, $s0, 0xE7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3708));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C290u, 0x21C298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C298u;
label_21c298:
    // 0x21c298: 0x3c140034  lui         $s4, 0x34
    ctx->pc = 0x21c298u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)52 << 16));
    // 0x21c29c: 0xae130e6c  sw          $s3, 0xE6C($s0)
    ctx->pc = 0x21c29cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3692), GPR_U32(ctx, 19));
    // 0x21c2a0: 0x26040e6c  addiu       $a0, $s0, 0xE6C
    ctx->pc = 0x21c2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3692));
    // 0x21c2a4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C2A4u;
    SET_GPR_U32(ctx, 31, 0x21C2ACu);
    ctx->pc = 0x21C2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C2A4u;
    // 0x21c2a8: 0x26946568  addiu       $s4, $s4, 0x6568 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 25960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C2A4u, 0x21C2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C2ACu;
label_21c2ac:
    // 0x21c2ac: 0xae110e5c  sw          $s1, 0xE5C($s0)
    ctx->pc = 0x21c2acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3676), GPR_U32(ctx, 17));
    // 0x21c2b0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C2B0u;
    SET_GPR_U32(ctx, 31, 0x21C2B8u);
    ctx->pc = 0x21C2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C2B0u;
    // 0x21c2b4: 0x26040e5c  addiu       $a0, $s0, 0xE5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3676));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C2B0u, 0x21C2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C2B8u;
label_21c2b8:
    // 0x21c2b8: 0xae120e4c  sw          $s2, 0xE4C($s0)
    ctx->pc = 0x21c2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3660), GPR_U32(ctx, 18));
    // 0x21c2bc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C2BCu;
    SET_GPR_U32(ctx, 31, 0x21C2C4u);
    ctx->pc = 0x21C2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C2BCu;
    // 0x21c2c0: 0x26040e4c  addiu       $a0, $s0, 0xE4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C2BCu, 0x21C2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C2C4u;
label_21c2c4:
    // 0x21c2c4: 0xae120e3c  sw          $s2, 0xE3C($s0)
    ctx->pc = 0x21c2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3644), GPR_U32(ctx, 18));
    // 0x21c2c8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C2C8u;
    SET_GPR_U32(ctx, 31, 0x21C2D0u);
    ctx->pc = 0x21C2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C2C8u;
    // 0x21c2cc: 0x26040e3c  addiu       $a0, $s0, 0xE3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3644));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C2C8u, 0x21C2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C2D0u;
label_21c2d0:
    // 0x21c2d0: 0xae120e2c  sw          $s2, 0xE2C($s0)
    ctx->pc = 0x21c2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3628), GPR_U32(ctx, 18));
    // 0x21c2d4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C2D4u;
    SET_GPR_U32(ctx, 31, 0x21C2DCu);
    ctx->pc = 0x21C2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C2D4u;
    // 0x21c2d8: 0x26040e2c  addiu       $a0, $s0, 0xE2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3628));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C2D4u, 0x21C2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C2DCu;
label_21c2dc:
    // 0x21c2dc: 0xae120e1c  sw          $s2, 0xE1C($s0)
    ctx->pc = 0x21c2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3612), GPR_U32(ctx, 18));
    // 0x21c2e0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C2E0u;
    SET_GPR_U32(ctx, 31, 0x21C2E8u);
    ctx->pc = 0x21C2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C2E0u;
    // 0x21c2e4: 0x26040e1c  addiu       $a0, $s0, 0xE1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C2E0u, 0x21C2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C2E8u;
label_21c2e8:
    // 0x21c2e8: 0xae120e0c  sw          $s2, 0xE0C($s0)
    ctx->pc = 0x21c2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3596), GPR_U32(ctx, 18));
    // 0x21c2ec: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C2ECu;
    SET_GPR_U32(ctx, 31, 0x21C2F4u);
    ctx->pc = 0x21C2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C2ECu;
    // 0x21c2f0: 0x26040e0c  addiu       $a0, $s0, 0xE0C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C2ECu, 0x21C2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C2F4u;
label_21c2f4:
    // 0x21c2f4: 0xae120dfc  sw          $s2, 0xDFC($s0)
    ctx->pc = 0x21c2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3580), GPR_U32(ctx, 18));
    // 0x21c2f8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C2F8u;
    SET_GPR_U32(ctx, 31, 0x21C300u);
    ctx->pc = 0x21C2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C2F8u;
    // 0x21c2fc: 0x26040dfc  addiu       $a0, $s0, 0xDFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3580));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C2F8u, 0x21C300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C300u;
label_21c300:
    // 0x21c300: 0xae130dec  sw          $s3, 0xDEC($s0)
    ctx->pc = 0x21c300u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3564), GPR_U32(ctx, 19));
    // 0x21c304: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C304u;
    SET_GPR_U32(ctx, 31, 0x21C30Cu);
    ctx->pc = 0x21C308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C304u;
    // 0x21c308: 0x26040dec  addiu       $a0, $s0, 0xDEC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3564));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C304u, 0x21C30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C30Cu;
label_21c30c:
    // 0x21c30c: 0xae110ddc  sw          $s1, 0xDDC($s0)
    ctx->pc = 0x21c30cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3548), GPR_U32(ctx, 17));
    // 0x21c310: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C310u;
    SET_GPR_U32(ctx, 31, 0x21C318u);
    ctx->pc = 0x21C314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C310u;
    // 0x21c314: 0x26040ddc  addiu       $a0, $s0, 0xDDC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3548));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C310u, 0x21C318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C318u;
label_21c318:
    // 0x21c318: 0xae140dcc  sw          $s4, 0xDCC($s0)
    ctx->pc = 0x21c318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3532), GPR_U32(ctx, 20));
    // 0x21c31c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C31Cu;
    SET_GPR_U32(ctx, 31, 0x21C324u);
    ctx->pc = 0x21C320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C31Cu;
    // 0x21c320: 0x26040dcc  addiu       $a0, $s0, 0xDCC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3532));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C31Cu, 0x21C324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C324u;
label_21c324:
    // 0x21c324: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21c324u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21c328: 0x260e0db4  addiu       $t6, $s0, 0xDB4
    ctx->pc = 0x21c328u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3508));
    // 0x21c32c: 0x25ef6230  addiu       $t7, $t7, 0x6230
    ctx->pc = 0x21c32cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25136));
    // 0x21c330: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x21c330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c334: 0xae0f0db4  sw          $t7, 0xDB4($s0)
    ctx->pc = 0x21c334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3508), GPR_U32(ctx, 15));
    // 0x21c338: 0x25ef0050  addiu       $t7, $t7, 0x50
    ctx->pc = 0x21c338u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 80));
    // 0x21c33c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C33Cu;
    SET_GPR_U32(ctx, 31, 0x21C344u);
    ctx->pc = 0x21C340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C33Cu;
    // 0x21c340: 0xadcf0010  sw          $t7, 0x10($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C33Cu, 0x21C344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C344u;
label_21c344:
    // 0x21c344: 0xae130da4  sw          $s3, 0xDA4($s0)
    ctx->pc = 0x21c344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3492), GPR_U32(ctx, 19));
    // 0x21c348: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C348u;
    SET_GPR_U32(ctx, 31, 0x21C350u);
    ctx->pc = 0x21C34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C348u;
    // 0x21c34c: 0x26040da4  addiu       $a0, $s0, 0xDA4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3492));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C348u, 0x21C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C350u;
label_21c350:
    // 0x21c350: 0xae110d94  sw          $s1, 0xD94($s0)
    ctx->pc = 0x21c350u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3476), GPR_U32(ctx, 17));
    // 0x21c354: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C354u;
    SET_GPR_U32(ctx, 31, 0x21C35Cu);
    ctx->pc = 0x21C358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C354u;
    // 0x21c358: 0x26040d94  addiu       $a0, $s0, 0xD94 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3476));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C354u, 0x21C35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C35Cu;
label_21c35c:
    // 0x21c35c: 0xc086aa0  jal         func_21AA80
    ctx->pc = 0x21C35Cu;
    SET_GPR_U32(ctx, 31, 0x21C364u);
    ctx->pc = 0x21C360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C35Cu;
    // 0x21c360: 0x26040d78  addiu       $a0, $s0, 0xD78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21AA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21AA80u, 0x21C35Cu, 0x21C364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C364u;
label_21c364:
    // 0x21c364: 0xae110d68  sw          $s1, 0xD68($s0)
    ctx->pc = 0x21c364u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3432), GPR_U32(ctx, 17));
    // 0x21c368: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C368u;
    SET_GPR_U32(ctx, 31, 0x21C370u);
    ctx->pc = 0x21C36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C368u;
    // 0x21c36c: 0x26040d68  addiu       $a0, $s0, 0xD68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C368u, 0x21C370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C370u;
label_21c370:
    // 0x21c370: 0xae130d58  sw          $s3, 0xD58($s0)
    ctx->pc = 0x21c370u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3416), GPR_U32(ctx, 19));
    // 0x21c374: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C374u;
    SET_GPR_U32(ctx, 31, 0x21C37Cu);
    ctx->pc = 0x21C378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C374u;
    // 0x21c378: 0x26040d58  addiu       $a0, $s0, 0xD58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C374u, 0x21C37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C37Cu;
label_21c37c:
    // 0x21c37c: 0xae130d48  sw          $s3, 0xD48($s0)
    ctx->pc = 0x21c37cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3400), GPR_U32(ctx, 19));
    // 0x21c380: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C380u;
    SET_GPR_U32(ctx, 31, 0x21C388u);
    ctx->pc = 0x21C384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C380u;
    // 0x21c384: 0x26040d48  addiu       $a0, $s0, 0xD48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C380u, 0x21C388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C388u;
label_21c388:
    // 0x21c388: 0xae130d38  sw          $s3, 0xD38($s0)
    ctx->pc = 0x21c388u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3384), GPR_U32(ctx, 19));
    // 0x21c38c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C38Cu;
    SET_GPR_U32(ctx, 31, 0x21C394u);
    ctx->pc = 0x21C390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C38Cu;
    // 0x21c390: 0x26040d38  addiu       $a0, $s0, 0xD38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C38Cu, 0x21C394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C394u;
label_21c394:
    // 0x21c394: 0xae130d28  sw          $s3, 0xD28($s0)
    ctx->pc = 0x21c394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3368), GPR_U32(ctx, 19));
    // 0x21c398: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C398u;
    SET_GPR_U32(ctx, 31, 0x21C3A0u);
    ctx->pc = 0x21C39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C398u;
    // 0x21c39c: 0x26040d28  addiu       $a0, $s0, 0xD28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C398u, 0x21C3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C3A0u;
label_21c3a0:
    // 0x21c3a0: 0xae130d18  sw          $s3, 0xD18($s0)
    ctx->pc = 0x21c3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3352), GPR_U32(ctx, 19));
    // 0x21c3a4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C3A4u;
    SET_GPR_U32(ctx, 31, 0x21C3ACu);
    ctx->pc = 0x21C3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C3A4u;
    // 0x21c3a8: 0x26040d18  addiu       $a0, $s0, 0xD18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C3A4u, 0x21C3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C3ACu;
label_21c3ac:
    // 0x21c3ac: 0x3c130034  lui         $s3, 0x34
    ctx->pc = 0x21c3acu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)52 << 16));
    // 0x21c3b0: 0xae110d08  sw          $s1, 0xD08($s0)
    ctx->pc = 0x21c3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3336), GPR_U32(ctx, 17));
    // 0x21c3b4: 0x26040d08  addiu       $a0, $s0, 0xD08
    ctx->pc = 0x21c3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3336));
    // 0x21c3b8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C3B8u;
    SET_GPR_U32(ctx, 31, 0x21C3C0u);
    ctx->pc = 0x21C3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C3B8u;
    // 0x21c3bc: 0x26736290  addiu       $s3, $s3, 0x6290 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 25232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C3B8u, 0x21C3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C3C0u;
label_21c3c0:
    // 0x21c3c0: 0x2674004c  addiu       $s4, $s3, 0x4C
    ctx->pc = 0x21c3c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
    // 0x21c3c4: 0xae130cf0  sw          $s3, 0xCF0($s0)
    ctx->pc = 0x21c3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3312), GPR_U32(ctx, 19));
    // 0x21c3c8: 0x260f0cf0  addiu       $t7, $s0, 0xCF0
    ctx->pc = 0x21c3c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3312));
    // 0x21c3cc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c3d0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C3D0u;
    SET_GPR_U32(ctx, 31, 0x21C3D8u);
    ctx->pc = 0x21C3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C3D0u;
    // 0x21c3d4: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C3D0u, 0x21C3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C3D8u;
label_21c3d8:
    // 0x21c3d8: 0xae130cd8  sw          $s3, 0xCD8($s0)
    ctx->pc = 0x21c3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3288), GPR_U32(ctx, 19));
    // 0x21c3dc: 0x260f0cd8  addiu       $t7, $s0, 0xCD8
    ctx->pc = 0x21c3dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3288));
    // 0x21c3e0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c3e4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C3E4u;
    SET_GPR_U32(ctx, 31, 0x21C3ECu);
    ctx->pc = 0x21C3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C3E4u;
    // 0x21c3e8: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C3E4u, 0x21C3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C3ECu;
label_21c3ec:
    // 0x21c3ec: 0xae130cc0  sw          $s3, 0xCC0($s0)
    ctx->pc = 0x21c3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3264), GPR_U32(ctx, 19));
    // 0x21c3f0: 0x260f0cc0  addiu       $t7, $s0, 0xCC0
    ctx->pc = 0x21c3f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3264));
    // 0x21c3f4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c3f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c3f8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C3F8u;
    SET_GPR_U32(ctx, 31, 0x21C400u);
    ctx->pc = 0x21C3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C3F8u;
    // 0x21c3fc: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C3F8u, 0x21C400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C400u;
label_21c400:
    // 0x21c400: 0xae130ca8  sw          $s3, 0xCA8($s0)
    ctx->pc = 0x21c400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3240), GPR_U32(ctx, 19));
    // 0x21c404: 0x260f0ca8  addiu       $t7, $s0, 0xCA8
    ctx->pc = 0x21c404u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3240));
    // 0x21c408: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c40c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C40Cu;
    SET_GPR_U32(ctx, 31, 0x21C414u);
    ctx->pc = 0x21C410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C40Cu;
    // 0x21c410: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C40Cu, 0x21C414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C414u;
label_21c414:
    // 0x21c414: 0xae130c90  sw          $s3, 0xC90($s0)
    ctx->pc = 0x21c414u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3216), GPR_U32(ctx, 19));
    // 0x21c418: 0x260f0c90  addiu       $t7, $s0, 0xC90
    ctx->pc = 0x21c418u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3216));
    // 0x21c41c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c420: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C420u;
    SET_GPR_U32(ctx, 31, 0x21C428u);
    ctx->pc = 0x21C424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C420u;
    // 0x21c424: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C420u, 0x21C428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C428u;
label_21c428:
    // 0x21c428: 0xae130c78  sw          $s3, 0xC78($s0)
    ctx->pc = 0x21c428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3192), GPR_U32(ctx, 19));
    // 0x21c42c: 0x260f0c78  addiu       $t7, $s0, 0xC78
    ctx->pc = 0x21c42cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3192));
    // 0x21c430: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c434: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C434u;
    SET_GPR_U32(ctx, 31, 0x21C43Cu);
    ctx->pc = 0x21C438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C434u;
    // 0x21c438: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C434u, 0x21C43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C43Cu;
label_21c43c:
    // 0x21c43c: 0xae110c68  sw          $s1, 0xC68($s0)
    ctx->pc = 0x21c43cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3176), GPR_U32(ctx, 17));
    // 0x21c440: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C440u;
    SET_GPR_U32(ctx, 31, 0x21C448u);
    ctx->pc = 0x21C444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C440u;
    // 0x21c444: 0x26040c68  addiu       $a0, $s0, 0xC68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C440u, 0x21C448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C448u;
label_21c448:
    // 0x21c448: 0xae120c58  sw          $s2, 0xC58($s0)
    ctx->pc = 0x21c448u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3160), GPR_U32(ctx, 18));
    // 0x21c44c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C44Cu;
    SET_GPR_U32(ctx, 31, 0x21C454u);
    ctx->pc = 0x21C450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C44Cu;
    // 0x21c450: 0x26040c58  addiu       $a0, $s0, 0xC58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C44Cu, 0x21C454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C454u;
label_21c454:
    // 0x21c454: 0xae160c48  sw          $s6, 0xC48($s0)
    ctx->pc = 0x21c454u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3144), GPR_U32(ctx, 22));
    // 0x21c458: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C458u;
    SET_GPR_U32(ctx, 31, 0x21C460u);
    ctx->pc = 0x21C45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C458u;
    // 0x21c45c: 0x26040c48  addiu       $a0, $s0, 0xC48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C458u, 0x21C460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C460u;
label_21c460:
    // 0x21c460: 0xae110c38  sw          $s1, 0xC38($s0)
    ctx->pc = 0x21c460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3128), GPR_U32(ctx, 17));
    // 0x21c464: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C464u;
    SET_GPR_U32(ctx, 31, 0x21C46Cu);
    ctx->pc = 0x21C468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C464u;
    // 0x21c468: 0x26040c38  addiu       $a0, $s0, 0xC38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C464u, 0x21C46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C46Cu;
label_21c46c:
    // 0x21c46c: 0xc086a76  jal         func_21A9D8
    ctx->pc = 0x21C46Cu;
    SET_GPR_U32(ctx, 31, 0x21C474u);
    ctx->pc = 0x21C470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C46Cu;
    // 0x21c470: 0x26040c1c  addiu       $a0, $s0, 0xC1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A9D8u, 0x21C46Cu, 0x21C474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C474u;
label_21c474:
    // 0x21c474: 0xae110c0c  sw          $s1, 0xC0C($s0)
    ctx->pc = 0x21c474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3084), GPR_U32(ctx, 17));
    // 0x21c478: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C478u;
    SET_GPR_U32(ctx, 31, 0x21C480u);
    ctx->pc = 0x21C47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C478u;
    // 0x21c47c: 0x26040c0c  addiu       $a0, $s0, 0xC0C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3084));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C478u, 0x21C480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C480u;
label_21c480:
    // 0x21c480: 0xae160bfc  sw          $s6, 0xBFC($s0)
    ctx->pc = 0x21c480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3068), GPR_U32(ctx, 22));
    // 0x21c484: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C484u;
    SET_GPR_U32(ctx, 31, 0x21C48Cu);
    ctx->pc = 0x21C488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C484u;
    // 0x21c488: 0x26040bfc  addiu       $a0, $s0, 0xBFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3068));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C484u, 0x21C48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C48Cu;
label_21c48c:
    // 0x21c48c: 0xae150be0  sw          $s5, 0xBE0($s0)
    ctx->pc = 0x21c48cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3040), GPR_U32(ctx, 21));
    // 0x21c490: 0x260f0be0  addiu       $t7, $s0, 0xBE0
    ctx->pc = 0x21c490u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3040));
    // 0x21c494: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c498: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C498u;
    SET_GPR_U32(ctx, 31, 0x21C4A0u);
    ctx->pc = 0x21C49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C498u;
    // 0x21c49c: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C498u, 0x21C4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C4A0u;
label_21c4a0:
    // 0x21c4a0: 0xae110bd0  sw          $s1, 0xBD0($s0)
    ctx->pc = 0x21c4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3024), GPR_U32(ctx, 17));
    // 0x21c4a4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C4A4u;
    SET_GPR_U32(ctx, 31, 0x21C4ACu);
    ctx->pc = 0x21C4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C4A4u;
    // 0x21c4a8: 0x26040bd0  addiu       $a0, $s0, 0xBD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C4A4u, 0x21C4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C4ACu;
label_21c4ac:
    // 0x21c4ac: 0xae120bc0  sw          $s2, 0xBC0($s0)
    ctx->pc = 0x21c4acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3008), GPR_U32(ctx, 18));
    // 0x21c4b0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C4B0u;
    SET_GPR_U32(ctx, 31, 0x21C4B8u);
    ctx->pc = 0x21C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C4B0u;
    // 0x21c4b4: 0x26040bc0  addiu       $a0, $s0, 0xBC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C4B0u, 0x21C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C4B8u;
label_21c4b8:
    // 0x21c4b8: 0xae120bb0  sw          $s2, 0xBB0($s0)
    ctx->pc = 0x21c4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2992), GPR_U32(ctx, 18));
    // 0x21c4bc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C4BCu;
    SET_GPR_U32(ctx, 31, 0x21C4C4u);
    ctx->pc = 0x21C4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C4BCu;
    // 0x21c4c0: 0x26040bb0  addiu       $a0, $s0, 0xBB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C4BCu, 0x21C4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C4C4u;
label_21c4c4:
    // 0x21c4c4: 0xae120ba0  sw          $s2, 0xBA0($s0)
    ctx->pc = 0x21c4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2976), GPR_U32(ctx, 18));
    // 0x21c4c8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C4C8u;
    SET_GPR_U32(ctx, 31, 0x21C4D0u);
    ctx->pc = 0x21C4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C4C8u;
    // 0x21c4cc: 0x26040ba0  addiu       $a0, $s0, 0xBA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C4C8u, 0x21C4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C4D0u;
label_21c4d0:
    // 0x21c4d0: 0xae120b90  sw          $s2, 0xB90($s0)
    ctx->pc = 0x21c4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2960), GPR_U32(ctx, 18));
    // 0x21c4d4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C4D4u;
    SET_GPR_U32(ctx, 31, 0x21C4DCu);
    ctx->pc = 0x21C4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C4D4u;
    // 0x21c4d8: 0x26040b90  addiu       $a0, $s0, 0xB90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C4D4u, 0x21C4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C4DCu;
label_21c4dc:
    // 0x21c4dc: 0xae160b80  sw          $s6, 0xB80($s0)
    ctx->pc = 0x21c4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2944), GPR_U32(ctx, 22));
    // 0x21c4e0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C4E0u;
    SET_GPR_U32(ctx, 31, 0x21C4E8u);
    ctx->pc = 0x21C4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C4E0u;
    // 0x21c4e4: 0x26040b80  addiu       $a0, $s0, 0xB80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C4E0u, 0x21C4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C4E8u;
label_21c4e8:
    // 0x21c4e8: 0xae110b70  sw          $s1, 0xB70($s0)
    ctx->pc = 0x21c4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2928), GPR_U32(ctx, 17));
    // 0x21c4ec: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C4ECu;
    SET_GPR_U32(ctx, 31, 0x21C4F4u);
    ctx->pc = 0x21C4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C4ECu;
    // 0x21c4f0: 0x26040b70  addiu       $a0, $s0, 0xB70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C4ECu, 0x21C4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C4F4u;
label_21c4f4:
    // 0x21c4f4: 0xae120b60  sw          $s2, 0xB60($s0)
    ctx->pc = 0x21c4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2912), GPR_U32(ctx, 18));
    // 0x21c4f8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C4F8u;
    SET_GPR_U32(ctx, 31, 0x21C500u);
    ctx->pc = 0x21C4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C4F8u;
    // 0x21c4fc: 0x26040b60  addiu       $a0, $s0, 0xB60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C4F8u, 0x21C500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C500u;
label_21c500:
    // 0x21c500: 0xae110b50  sw          $s1, 0xB50($s0)
    ctx->pc = 0x21c500u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2896), GPR_U32(ctx, 17));
    // 0x21c504: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C504u;
    SET_GPR_U32(ctx, 31, 0x21C50Cu);
    ctx->pc = 0x21C508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C504u;
    // 0x21c508: 0x26040b50  addiu       $a0, $s0, 0xB50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C504u, 0x21C50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C50Cu;
label_21c50c:
    // 0x21c50c: 0xae130b38  sw          $s3, 0xB38($s0)
    ctx->pc = 0x21c50cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2872), GPR_U32(ctx, 19));
    // 0x21c510: 0x260f0b38  addiu       $t7, $s0, 0xB38
    ctx->pc = 0x21c510u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2872));
    // 0x21c514: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c518: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C518u;
    SET_GPR_U32(ctx, 31, 0x21C520u);
    ctx->pc = 0x21C51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C518u;
    // 0x21c51c: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C518u, 0x21C520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C520u;
label_21c520:
    // 0x21c520: 0xae150b1c  sw          $s5, 0xB1C($s0)
    ctx->pc = 0x21c520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2844), GPR_U32(ctx, 21));
    // 0x21c524: 0x260f0b1c  addiu       $t7, $s0, 0xB1C
    ctx->pc = 0x21c524u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2844));
    // 0x21c528: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c52c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C52Cu;
    SET_GPR_U32(ctx, 31, 0x21C534u);
    ctx->pc = 0x21C530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C52Cu;
    // 0x21c530: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C52Cu, 0x21C534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C534u;
label_21c534:
    // 0x21c534: 0xae130b04  sw          $s3, 0xB04($s0)
    ctx->pc = 0x21c534u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2820), GPR_U32(ctx, 19));
    // 0x21c538: 0x260f0b04  addiu       $t7, $s0, 0xB04
    ctx->pc = 0x21c538u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2820));
    // 0x21c53c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c540: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C540u;
    SET_GPR_U32(ctx, 31, 0x21C548u);
    ctx->pc = 0x21C544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C540u;
    // 0x21c544: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C540u, 0x21C548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C548u;
label_21c548:
    // 0x21c548: 0xae110af4  sw          $s1, 0xAF4($s0)
    ctx->pc = 0x21c548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2804), GPR_U32(ctx, 17));
    // 0x21c54c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C54Cu;
    SET_GPR_U32(ctx, 31, 0x21C554u);
    ctx->pc = 0x21C550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C54Cu;
    // 0x21c550: 0x26040af4  addiu       $a0, $s0, 0xAF4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2804));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C54Cu, 0x21C554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C554u;
label_21c554:
    // 0x21c554: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21c554u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21c558: 0x26040ae4  addiu       $a0, $s0, 0xAE4
    ctx->pc = 0x21c558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2788));
    // 0x21c55c: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21c55cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21c560: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C560u;
    SET_GPR_U32(ctx, 31, 0x21C568u);
    ctx->pc = 0x21C564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C560u;
    // 0x21c564: 0xae0f0ae4  sw          $t7, 0xAE4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2788), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C560u, 0x21C568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C568u;
label_21c568:
    // 0x21c568: 0xae110ad4  sw          $s1, 0xAD4($s0)
    ctx->pc = 0x21c568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2772), GPR_U32(ctx, 17));
    // 0x21c56c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C56Cu;
    SET_GPR_U32(ctx, 31, 0x21C574u);
    ctx->pc = 0x21C570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C56Cu;
    // 0x21c570: 0x26040ad4  addiu       $a0, $s0, 0xAD4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2772));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C56Cu, 0x21C574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C574u;
label_21c574:
    // 0x21c574: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21c574u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21c578: 0x26040ac4  addiu       $a0, $s0, 0xAC4
    ctx->pc = 0x21c578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2756));
    // 0x21c57c: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21c57cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21c580: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C580u;
    SET_GPR_U32(ctx, 31, 0x21C588u);
    ctx->pc = 0x21C584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C580u;
    // 0x21c584: 0xae0f0ac4  sw          $t7, 0xAC4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2756), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C580u, 0x21C588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C588u;
label_21c588:
    // 0x21c588: 0xae130aac  sw          $s3, 0xAAC($s0)
    ctx->pc = 0x21c588u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2732), GPR_U32(ctx, 19));
    // 0x21c58c: 0x260f0aac  addiu       $t7, $s0, 0xAAC
    ctx->pc = 0x21c58cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2732));
    // 0x21c590: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c594: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C594u;
    SET_GPR_U32(ctx, 31, 0x21C59Cu);
    ctx->pc = 0x21C598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C594u;
    // 0x21c598: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C594u, 0x21C59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C59Cu;
label_21c59c:
    // 0x21c59c: 0xae110a9c  sw          $s1, 0xA9C($s0)
    ctx->pc = 0x21c59cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2716), GPR_U32(ctx, 17));
    // 0x21c5a0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C5A0u;
    SET_GPR_U32(ctx, 31, 0x21C5A8u);
    ctx->pc = 0x21C5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C5A0u;
    // 0x21c5a4: 0x26040a9c  addiu       $a0, $s0, 0xA9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2716));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C5A0u, 0x21C5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C5A8u;
label_21c5a8:
    // 0x21c5a8: 0xae130a84  sw          $s3, 0xA84($s0)
    ctx->pc = 0x21c5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2692), GPR_U32(ctx, 19));
    // 0x21c5ac: 0x260f0a84  addiu       $t7, $s0, 0xA84
    ctx->pc = 0x21c5acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2692));
    // 0x21c5b0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c5b4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C5B4u;
    SET_GPR_U32(ctx, 31, 0x21C5BCu);
    ctx->pc = 0x21C5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C5B4u;
    // 0x21c5b8: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C5B4u, 0x21C5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C5BCu;
label_21c5bc:
    // 0x21c5bc: 0xae110a74  sw          $s1, 0xA74($s0)
    ctx->pc = 0x21c5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2676), GPR_U32(ctx, 17));
    // 0x21c5c0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C5C0u;
    SET_GPR_U32(ctx, 31, 0x21C5C8u);
    ctx->pc = 0x21C5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C5C0u;
    // 0x21c5c4: 0x26040a74  addiu       $a0, $s0, 0xA74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2676));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C5C0u, 0x21C5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C5C8u;
label_21c5c8:
    // 0x21c5c8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21c5c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21c5cc: 0x26040a64  addiu       $a0, $s0, 0xA64
    ctx->pc = 0x21c5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2660));
    // 0x21c5d0: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21c5d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21c5d4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C5D4u;
    SET_GPR_U32(ctx, 31, 0x21C5DCu);
    ctx->pc = 0x21C5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C5D4u;
    // 0x21c5d8: 0xae0f0a64  sw          $t7, 0xA64($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2660), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C5D4u, 0x21C5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C5DCu;
label_21c5dc:
    // 0x21c5dc: 0xae110a54  sw          $s1, 0xA54($s0)
    ctx->pc = 0x21c5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2644), GPR_U32(ctx, 17));
    // 0x21c5e0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C5E0u;
    SET_GPR_U32(ctx, 31, 0x21C5E8u);
    ctx->pc = 0x21C5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C5E0u;
    // 0x21c5e4: 0x26040a54  addiu       $a0, $s0, 0xA54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2644));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C5E0u, 0x21C5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C5E8u;
label_21c5e8:
    // 0x21c5e8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21c5e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21c5ec: 0x26040a44  addiu       $a0, $s0, 0xA44
    ctx->pc = 0x21c5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2628));
    // 0x21c5f0: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21c5f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21c5f4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C5F4u;
    SET_GPR_U32(ctx, 31, 0x21C5FCu);
    ctx->pc = 0x21C5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C5F4u;
    // 0x21c5f8: 0xae0f0a44  sw          $t7, 0xA44($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2628), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C5F4u, 0x21C5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C5FCu;
label_21c5fc:
    // 0x21c5fc: 0xae160a34  sw          $s6, 0xA34($s0)
    ctx->pc = 0x21c5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2612), GPR_U32(ctx, 22));
    // 0x21c600: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C600u;
    SET_GPR_U32(ctx, 31, 0x21C608u);
    ctx->pc = 0x21C604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C600u;
    // 0x21c604: 0x26040a34  addiu       $a0, $s0, 0xA34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C600u, 0x21C608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C608u;
label_21c608:
    // 0x21c608: 0xae160a24  sw          $s6, 0xA24($s0)
    ctx->pc = 0x21c608u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2596), GPR_U32(ctx, 22));
    // 0x21c60c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C60Cu;
    SET_GPR_U32(ctx, 31, 0x21C614u);
    ctx->pc = 0x21C610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C60Cu;
    // 0x21c610: 0x26040a24  addiu       $a0, $s0, 0xA24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C60Cu, 0x21C614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C614u;
label_21c614:
    // 0x21c614: 0xae160a14  sw          $s6, 0xA14($s0)
    ctx->pc = 0x21c614u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2580), GPR_U32(ctx, 22));
    // 0x21c618: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C618u;
    SET_GPR_U32(ctx, 31, 0x21C620u);
    ctx->pc = 0x21C61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C618u;
    // 0x21c61c: 0x26040a14  addiu       $a0, $s0, 0xA14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2580));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C618u, 0x21C620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C620u;
label_21c620:
    // 0x21c620: 0xae160a04  sw          $s6, 0xA04($s0)
    ctx->pc = 0x21c620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2564), GPR_U32(ctx, 22));
    // 0x21c624: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C624u;
    SET_GPR_U32(ctx, 31, 0x21C62Cu);
    ctx->pc = 0x21C628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C624u;
    // 0x21c628: 0x26040a04  addiu       $a0, $s0, 0xA04 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2564));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C624u, 0x21C62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C62Cu;
label_21c62c:
    // 0x21c62c: 0xae1609f4  sw          $s6, 0x9F4($s0)
    ctx->pc = 0x21c62cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2548), GPR_U32(ctx, 22));
    // 0x21c630: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C630u;
    SET_GPR_U32(ctx, 31, 0x21C638u);
    ctx->pc = 0x21C634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C630u;
    // 0x21c634: 0x260409f4  addiu       $a0, $s0, 0x9F4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2548));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C630u, 0x21C638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C638u;
label_21c638:
    // 0x21c638: 0xae1609e4  sw          $s6, 0x9E4($s0)
    ctx->pc = 0x21c638u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2532), GPR_U32(ctx, 22));
    // 0x21c63c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C63Cu;
    SET_GPR_U32(ctx, 31, 0x21C644u);
    ctx->pc = 0x21C640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C63Cu;
    // 0x21c640: 0x260409e4  addiu       $a0, $s0, 0x9E4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2532));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C63Cu, 0x21C644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C644u;
label_21c644:
    // 0x21c644: 0xae1109d4  sw          $s1, 0x9D4($s0)
    ctx->pc = 0x21c644u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2516), GPR_U32(ctx, 17));
    // 0x21c648: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C648u;
    SET_GPR_U32(ctx, 31, 0x21C650u);
    ctx->pc = 0x21C64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C648u;
    // 0x21c64c: 0x260409d4  addiu       $a0, $s0, 0x9D4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C648u, 0x21C650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C650u;
label_21c650:
    // 0x21c650: 0xae1609c4  sw          $s6, 0x9C4($s0)
    ctx->pc = 0x21c650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2500), GPR_U32(ctx, 22));
    // 0x21c654: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C654u;
    SET_GPR_U32(ctx, 31, 0x21C65Cu);
    ctx->pc = 0x21C658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C654u;
    // 0x21c658: 0x260409c4  addiu       $a0, $s0, 0x9C4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C654u, 0x21C65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C65Cu;
label_21c65c:
    // 0x21c65c: 0xae1609b4  sw          $s6, 0x9B4($s0)
    ctx->pc = 0x21c65cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2484), GPR_U32(ctx, 22));
    // 0x21c660: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C660u;
    SET_GPR_U32(ctx, 31, 0x21C668u);
    ctx->pc = 0x21C664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C660u;
    // 0x21c664: 0x260409b4  addiu       $a0, $s0, 0x9B4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2484));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C660u, 0x21C668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C668u;
label_21c668:
    // 0x21c668: 0xae1609a4  sw          $s6, 0x9A4($s0)
    ctx->pc = 0x21c668u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2468), GPR_U32(ctx, 22));
    // 0x21c66c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C66Cu;
    SET_GPR_U32(ctx, 31, 0x21C674u);
    ctx->pc = 0x21C670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C66Cu;
    // 0x21c670: 0x260409a4  addiu       $a0, $s0, 0x9A4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2468));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C66Cu, 0x21C674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C674u;
label_21c674:
    // 0x21c674: 0xae160994  sw          $s6, 0x994($s0)
    ctx->pc = 0x21c674u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2452), GPR_U32(ctx, 22));
    // 0x21c678: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C678u;
    SET_GPR_U32(ctx, 31, 0x21C680u);
    ctx->pc = 0x21C67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C678u;
    // 0x21c67c: 0x26040994  addiu       $a0, $s0, 0x994 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C678u, 0x21C680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C680u;
label_21c680:
    // 0x21c680: 0xae160984  sw          $s6, 0x984($s0)
    ctx->pc = 0x21c680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2436), GPR_U32(ctx, 22));
    // 0x21c684: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C684u;
    SET_GPR_U32(ctx, 31, 0x21C68Cu);
    ctx->pc = 0x21C688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C684u;
    // 0x21c688: 0x26040984  addiu       $a0, $s0, 0x984 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2436));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C684u, 0x21C68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C68Cu;
label_21c68c:
    // 0x21c68c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21c68cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21c690: 0x26040974  addiu       $a0, $s0, 0x974
    ctx->pc = 0x21c690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2420));
    // 0x21c694: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21c694u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21c698: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C698u;
    SET_GPR_U32(ctx, 31, 0x21C6A0u);
    ctx->pc = 0x21C69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C698u;
    // 0x21c69c: 0xae0f0974  sw          $t7, 0x974($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2420), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C698u, 0x21C6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C6A0u;
label_21c6a0:
    // 0x21c6a0: 0xae110964  sw          $s1, 0x964($s0)
    ctx->pc = 0x21c6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2404), GPR_U32(ctx, 17));
    // 0x21c6a4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C6A4u;
    SET_GPR_U32(ctx, 31, 0x21C6ACu);
    ctx->pc = 0x21C6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C6A4u;
    // 0x21c6a8: 0x26040964  addiu       $a0, $s0, 0x964 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2404));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C6A4u, 0x21C6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C6ACu;
label_21c6ac:
    // 0x21c6ac: 0xae110954  sw          $s1, 0x954($s0)
    ctx->pc = 0x21c6acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2388), GPR_U32(ctx, 17));
    // 0x21c6b0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C6B0u;
    SET_GPR_U32(ctx, 31, 0x21C6B8u);
    ctx->pc = 0x21C6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C6B0u;
    // 0x21c6b4: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C6B0u, 0x21C6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C6B8u;
label_21c6b8:
    // 0x21c6b8: 0xae160944  sw          $s6, 0x944($s0)
    ctx->pc = 0x21c6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2372), GPR_U32(ctx, 22));
    // 0x21c6bc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C6BCu;
    SET_GPR_U32(ctx, 31, 0x21C6C4u);
    ctx->pc = 0x21C6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C6BCu;
    // 0x21c6c0: 0x26040944  addiu       $a0, $s0, 0x944 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C6BCu, 0x21C6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C6C4u;
label_21c6c4:
    // 0x21c6c4: 0xae110934  sw          $s1, 0x934($s0)
    ctx->pc = 0x21c6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2356), GPR_U32(ctx, 17));
    // 0x21c6c8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C6C8u;
    SET_GPR_U32(ctx, 31, 0x21C6D0u);
    ctx->pc = 0x21C6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C6C8u;
    // 0x21c6cc: 0x26040934  addiu       $a0, $s0, 0x934 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C6C8u, 0x21C6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C6D0u;
label_21c6d0:
    // 0x21c6d0: 0xae13091c  sw          $s3, 0x91C($s0)
    ctx->pc = 0x21c6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2332), GPR_U32(ctx, 19));
    // 0x21c6d4: 0x260f091c  addiu       $t7, $s0, 0x91C
    ctx->pc = 0x21c6d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2332));
    // 0x21c6d8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c6dc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C6DCu;
    SET_GPR_U32(ctx, 31, 0x21C6E4u);
    ctx->pc = 0x21C6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C6DCu;
    // 0x21c6e0: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C6DCu, 0x21C6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C6E4u;
label_21c6e4:
    // 0x21c6e4: 0xae12090c  sw          $s2, 0x90C($s0)
    ctx->pc = 0x21c6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2316), GPR_U32(ctx, 18));
    // 0x21c6e8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C6E8u;
    SET_GPR_U32(ctx, 31, 0x21C6F0u);
    ctx->pc = 0x21C6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C6E8u;
    // 0x21c6ec: 0x2604090c  addiu       $a0, $s0, 0x90C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2316));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C6E8u, 0x21C6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C6F0u;
label_21c6f0:
    // 0x21c6f0: 0xae1208fc  sw          $s2, 0x8FC($s0)
    ctx->pc = 0x21c6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2300), GPR_U32(ctx, 18));
    // 0x21c6f4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C6F4u;
    SET_GPR_U32(ctx, 31, 0x21C6FCu);
    ctx->pc = 0x21C6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C6F4u;
    // 0x21c6f8: 0x260408fc  addiu       $a0, $s0, 0x8FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C6F4u, 0x21C6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C6FCu;
label_21c6fc:
    // 0x21c6fc: 0xae1608ec  sw          $s6, 0x8EC($s0)
    ctx->pc = 0x21c6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2284), GPR_U32(ctx, 22));
    // 0x21c700: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C700u;
    SET_GPR_U32(ctx, 31, 0x21C708u);
    ctx->pc = 0x21C704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C700u;
    // 0x21c704: 0x260408ec  addiu       $a0, $s0, 0x8EC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C700u, 0x21C708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C708u;
label_21c708:
    // 0x21c708: 0xae1108dc  sw          $s1, 0x8DC($s0)
    ctx->pc = 0x21c708u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2268), GPR_U32(ctx, 17));
    // 0x21c70c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C70Cu;
    SET_GPR_U32(ctx, 31, 0x21C714u);
    ctx->pc = 0x21C710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C70Cu;
    // 0x21c710: 0x260408dc  addiu       $a0, $s0, 0x8DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2268));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C70Cu, 0x21C714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C714u;
label_21c714:
    // 0x21c714: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21c714u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21c718: 0x260408cc  addiu       $a0, $s0, 0x8CC
    ctx->pc = 0x21c718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2252));
    // 0x21c71c: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21c71cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21c720: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C720u;
    SET_GPR_U32(ctx, 31, 0x21C728u);
    ctx->pc = 0x21C724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C720u;
    // 0x21c724: 0xae0f08cc  sw          $t7, 0x8CC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2252), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C720u, 0x21C728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C728u;
label_21c728:
    // 0x21c728: 0xae1108bc  sw          $s1, 0x8BC($s0)
    ctx->pc = 0x21c728u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2236), GPR_U32(ctx, 17));
    // 0x21c72c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C72Cu;
    SET_GPR_U32(ctx, 31, 0x21C734u);
    ctx->pc = 0x21C730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C72Cu;
    // 0x21c730: 0x260408bc  addiu       $a0, $s0, 0x8BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C72Cu, 0x21C734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C734u;
label_21c734:
    // 0x21c734: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21c734u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21c738: 0x260408ac  addiu       $a0, $s0, 0x8AC
    ctx->pc = 0x21c738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2220));
    // 0x21c73c: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21c73cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21c740: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C740u;
    SET_GPR_U32(ctx, 31, 0x21C748u);
    ctx->pc = 0x21C744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C740u;
    // 0x21c744: 0xae0f08ac  sw          $t7, 0x8AC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2220), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C740u, 0x21C748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C748u;
label_21c748:
    // 0x21c748: 0xae16089c  sw          $s6, 0x89C($s0)
    ctx->pc = 0x21c748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2204), GPR_U32(ctx, 22));
    // 0x21c74c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C74Cu;
    SET_GPR_U32(ctx, 31, 0x21C754u);
    ctx->pc = 0x21C750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C74Cu;
    // 0x21c750: 0x2604089c  addiu       $a0, $s0, 0x89C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C74Cu, 0x21C754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C754u;
label_21c754:
    // 0x21c754: 0xae11088c  sw          $s1, 0x88C($s0)
    ctx->pc = 0x21c754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2188), GPR_U32(ctx, 17));
    // 0x21c758: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C758u;
    SET_GPR_U32(ctx, 31, 0x21C760u);
    ctx->pc = 0x21C75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C758u;
    // 0x21c75c: 0x2604088c  addiu       $a0, $s0, 0x88C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C758u, 0x21C760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C760u;
label_21c760:
    // 0x21c760: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21c760u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21c764: 0x2604087c  addiu       $a0, $s0, 0x87C
    ctx->pc = 0x21c764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2172));
    // 0x21c768: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21c768u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21c76c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C76Cu;
    SET_GPR_U32(ctx, 31, 0x21C774u);
    ctx->pc = 0x21C770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C76Cu;
    // 0x21c770: 0xae0f087c  sw          $t7, 0x87C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2172), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C76Cu, 0x21C774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C774u;
label_21c774:
    // 0x21c774: 0xae130864  sw          $s3, 0x864($s0)
    ctx->pc = 0x21c774u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2148), GPR_U32(ctx, 19));
    // 0x21c778: 0x260f0864  addiu       $t7, $s0, 0x864
    ctx->pc = 0x21c778u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2148));
    // 0x21c77c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c780: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C780u;
    SET_GPR_U32(ctx, 31, 0x21C788u);
    ctx->pc = 0x21C784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C780u;
    // 0x21c784: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C780u, 0x21C788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C788u;
label_21c788:
    // 0x21c788: 0xae160854  sw          $s6, 0x854($s0)
    ctx->pc = 0x21c788u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2132), GPR_U32(ctx, 22));
    // 0x21c78c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C78Cu;
    SET_GPR_U32(ctx, 31, 0x21C794u);
    ctx->pc = 0x21C790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C78Cu;
    // 0x21c790: 0x26040854  addiu       $a0, $s0, 0x854 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C78Cu, 0x21C794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C794u;
label_21c794:
    // 0x21c794: 0xae110844  sw          $s1, 0x844($s0)
    ctx->pc = 0x21c794u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2116), GPR_U32(ctx, 17));
    // 0x21c798: 0x26040844  addiu       $a0, $s0, 0x844
    ctx->pc = 0x21c798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2116));
    // 0x21c79c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C79Cu;
    SET_GPR_U32(ctx, 31, 0x21C7A4u);
    ctx->pc = 0x21C7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C79Cu;
    // 0x21c7a0: 0x3c110034  lui         $s1, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C79Cu, 0x21C7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C7A4u;
label_21c7a4:
    // 0x21c7a4: 0x26316448  addiu       $s1, $s1, 0x6448
    ctx->pc = 0x21c7a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 25672));
    // 0x21c7a8: 0x26040830  addiu       $a0, $s0, 0x830
    ctx->pc = 0x21c7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2096));
    // 0x21c7ac: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C7ACu;
    SET_GPR_U32(ctx, 31, 0x21C7B4u);
    ctx->pc = 0x21C7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C7ACu;
    // 0x21c7b0: 0xae110830  sw          $s1, 0x830($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2096), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C7ACu, 0x21C7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C7B4u;
label_21c7b4:
    // 0x21c7b4: 0xae11081c  sw          $s1, 0x81C($s0)
    ctx->pc = 0x21c7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2076), GPR_U32(ctx, 17));
    // 0x21c7b8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C7B8u;
    SET_GPR_U32(ctx, 31, 0x21C7C0u);
    ctx->pc = 0x21C7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C7B8u;
    // 0x21c7bc: 0x2604081c  addiu       $a0, $s0, 0x81C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2076));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C7B8u, 0x21C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C7C0u;
label_21c7c0:
    // 0x21c7c0: 0xae110808  sw          $s1, 0x808($s0)
    ctx->pc = 0x21c7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2056), GPR_U32(ctx, 17));
    // 0x21c7c4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C7C4u;
    SET_GPR_U32(ctx, 31, 0x21C7CCu);
    ctx->pc = 0x21C7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C7C4u;
    // 0x21c7c8: 0x26040808  addiu       $a0, $s0, 0x808 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C7C4u, 0x21C7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C7CCu;
label_21c7cc:
    // 0x21c7cc: 0xae1107f4  sw          $s1, 0x7F4($s0)
    ctx->pc = 0x21c7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2036), GPR_U32(ctx, 17));
    // 0x21c7d0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C7D0u;
    SET_GPR_U32(ctx, 31, 0x21C7D8u);
    ctx->pc = 0x21C7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C7D0u;
    // 0x21c7d4: 0x260407f4  addiu       $a0, $s0, 0x7F4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2036));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C7D0u, 0x21C7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C7D8u;
label_21c7d8:
    // 0x21c7d8: 0xae1107e0  sw          $s1, 0x7E0($s0)
    ctx->pc = 0x21c7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2016), GPR_U32(ctx, 17));
    // 0x21c7dc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C7DCu;
    SET_GPR_U32(ctx, 31, 0x21C7E4u);
    ctx->pc = 0x21C7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C7DCu;
    // 0x21c7e0: 0x260407e0  addiu       $a0, $s0, 0x7E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C7DCu, 0x21C7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C7E4u;
label_21c7e4:
    // 0x21c7e4: 0xae1107cc  sw          $s1, 0x7CC($s0)
    ctx->pc = 0x21c7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1996), GPR_U32(ctx, 17));
    // 0x21c7e8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C7E8u;
    SET_GPR_U32(ctx, 31, 0x21C7F0u);
    ctx->pc = 0x21C7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C7E8u;
    // 0x21c7ec: 0x260407cc  addiu       $a0, $s0, 0x7CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1996));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C7E8u, 0x21C7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C7F0u;
label_21c7f0:
    // 0x21c7f0: 0xae1107b8  sw          $s1, 0x7B8($s0)
    ctx->pc = 0x21c7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1976), GPR_U32(ctx, 17));
    // 0x21c7f4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C7F4u;
    SET_GPR_U32(ctx, 31, 0x21C7FCu);
    ctx->pc = 0x21C7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C7F4u;
    // 0x21c7f8: 0x260407b8  addiu       $a0, $s0, 0x7B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C7F4u, 0x21C7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C7FCu;
label_21c7fc:
    // 0x21c7fc: 0xae1207a8  sw          $s2, 0x7A8($s0)
    ctx->pc = 0x21c7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1960), GPR_U32(ctx, 18));
    // 0x21c800: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C800u;
    SET_GPR_U32(ctx, 31, 0x21C808u);
    ctx->pc = 0x21C804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C800u;
    // 0x21c804: 0x260407a8  addiu       $a0, $s0, 0x7A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C800u, 0x21C808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C808u;
label_21c808:
    // 0x21c808: 0xae130790  sw          $s3, 0x790($s0)
    ctx->pc = 0x21c808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1936), GPR_U32(ctx, 19));
    // 0x21c80c: 0x260f0790  addiu       $t7, $s0, 0x790
    ctx->pc = 0x21c80cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1936));
    // 0x21c810: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c814: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C814u;
    SET_GPR_U32(ctx, 31, 0x21C81Cu);
    ctx->pc = 0x21C818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C814u;
    // 0x21c818: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C814u, 0x21C81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C81Cu;
label_21c81c:
    // 0x21c81c: 0xae130778  sw          $s3, 0x778($s0)
    ctx->pc = 0x21c81cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1912), GPR_U32(ctx, 19));
    // 0x21c820: 0x260f0778  addiu       $t7, $s0, 0x778
    ctx->pc = 0x21c820u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1912));
    // 0x21c824: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c828: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C828u;
    SET_GPR_U32(ctx, 31, 0x21C830u);
    ctx->pc = 0x21C82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C828u;
    // 0x21c82c: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C828u, 0x21C830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C830u;
label_21c830:
    // 0x21c830: 0xae130760  sw          $s3, 0x760($s0)
    ctx->pc = 0x21c830u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1888), GPR_U32(ctx, 19));
    // 0x21c834: 0x260f0760  addiu       $t7, $s0, 0x760
    ctx->pc = 0x21c834u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1888));
    // 0x21c838: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c83c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C83Cu;
    SET_GPR_U32(ctx, 31, 0x21C844u);
    ctx->pc = 0x21C840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C83Cu;
    // 0x21c840: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C83Cu, 0x21C844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C844u;
label_21c844:
    // 0x21c844: 0xae130748  sw          $s3, 0x748($s0)
    ctx->pc = 0x21c844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1864), GPR_U32(ctx, 19));
    // 0x21c848: 0x260f0748  addiu       $t7, $s0, 0x748
    ctx->pc = 0x21c848u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1864));
    // 0x21c84c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c850: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C850u;
    SET_GPR_U32(ctx, 31, 0x21C858u);
    ctx->pc = 0x21C854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C850u;
    // 0x21c854: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C850u, 0x21C858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C858u;
label_21c858:
    // 0x21c858: 0xae130730  sw          $s3, 0x730($s0)
    ctx->pc = 0x21c858u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1840), GPR_U32(ctx, 19));
    // 0x21c85c: 0x260f0730  addiu       $t7, $s0, 0x730
    ctx->pc = 0x21c85cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1840));
    // 0x21c860: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c864: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C864u;
    SET_GPR_U32(ctx, 31, 0x21C86Cu);
    ctx->pc = 0x21C868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C864u;
    // 0x21c868: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C864u, 0x21C86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C86Cu;
label_21c86c:
    // 0x21c86c: 0xae130718  sw          $s3, 0x718($s0)
    ctx->pc = 0x21c86cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1816), GPR_U32(ctx, 19));
    // 0x21c870: 0x260f0718  addiu       $t7, $s0, 0x718
    ctx->pc = 0x21c870u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1816));
    // 0x21c874: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c878: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C878u;
    SET_GPR_U32(ctx, 31, 0x21C880u);
    ctx->pc = 0x21C87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C878u;
    // 0x21c87c: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C878u, 0x21C880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C880u;
label_21c880:
    // 0x21c880: 0xae130700  sw          $s3, 0x700($s0)
    ctx->pc = 0x21c880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1792), GPR_U32(ctx, 19));
    // 0x21c884: 0x260f0700  addiu       $t7, $s0, 0x700
    ctx->pc = 0x21c884u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1792));
    // 0x21c888: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c88c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C88Cu;
    SET_GPR_U32(ctx, 31, 0x21C894u);
    ctx->pc = 0x21C890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C88Cu;
    // 0x21c890: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C88Cu, 0x21C894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C894u;
label_21c894:
    // 0x21c894: 0xae1306e8  sw          $s3, 0x6E8($s0)
    ctx->pc = 0x21c894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1768), GPR_U32(ctx, 19));
    // 0x21c898: 0x260f06e8  addiu       $t7, $s0, 0x6E8
    ctx->pc = 0x21c898u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1768));
    // 0x21c89c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c8a0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C8A0u;
    SET_GPR_U32(ctx, 31, 0x21C8A8u);
    ctx->pc = 0x21C8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C8A0u;
    // 0x21c8a4: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C8A0u, 0x21C8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C8A8u;
label_21c8a8:
    // 0x21c8a8: 0xae1606d8  sw          $s6, 0x6D8($s0)
    ctx->pc = 0x21c8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1752), GPR_U32(ctx, 22));
    // 0x21c8ac: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C8ACu;
    SET_GPR_U32(ctx, 31, 0x21C8B4u);
    ctx->pc = 0x21C8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C8ACu;
    // 0x21c8b0: 0x260406d8  addiu       $a0, $s0, 0x6D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C8ACu, 0x21C8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C8B4u;
label_21c8b4:
    // 0x21c8b4: 0xae1706c8  sw          $s7, 0x6C8($s0)
    ctx->pc = 0x21c8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1736), GPR_U32(ctx, 23));
    // 0x21c8b8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C8B8u;
    SET_GPR_U32(ctx, 31, 0x21C8C0u);
    ctx->pc = 0x21C8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C8B8u;
    // 0x21c8bc: 0x260406c8  addiu       $a0, $s0, 0x6C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C8B8u, 0x21C8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C8C0u;
label_21c8c0:
    // 0x21c8c0: 0xae1606b8  sw          $s6, 0x6B8($s0)
    ctx->pc = 0x21c8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1720), GPR_U32(ctx, 22));
    // 0x21c8c4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C8C4u;
    SET_GPR_U32(ctx, 31, 0x21C8CCu);
    ctx->pc = 0x21C8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C8C4u;
    // 0x21c8c8: 0x260406b8  addiu       $a0, $s0, 0x6B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C8C4u, 0x21C8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C8CCu;
label_21c8cc:
    // 0x21c8cc: 0xae1606a8  sw          $s6, 0x6A8($s0)
    ctx->pc = 0x21c8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1704), GPR_U32(ctx, 22));
    // 0x21c8d0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C8D0u;
    SET_GPR_U32(ctx, 31, 0x21C8D8u);
    ctx->pc = 0x21C8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C8D0u;
    // 0x21c8d4: 0x260406a8  addiu       $a0, $s0, 0x6A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C8D0u, 0x21C8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C8D8u;
label_21c8d8:
    // 0x21c8d8: 0xae170698  sw          $s7, 0x698($s0)
    ctx->pc = 0x21c8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1688), GPR_U32(ctx, 23));
    // 0x21c8dc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C8DCu;
    SET_GPR_U32(ctx, 31, 0x21C8E4u);
    ctx->pc = 0x21C8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C8DCu;
    // 0x21c8e0: 0x26040698  addiu       $a0, $s0, 0x698 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C8DCu, 0x21C8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C8E4u;
label_21c8e4:
    // 0x21c8e4: 0xae130680  sw          $s3, 0x680($s0)
    ctx->pc = 0x21c8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1664), GPR_U32(ctx, 19));
    // 0x21c8e8: 0x260f0680  addiu       $t7, $s0, 0x680
    ctx->pc = 0x21c8e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1664));
    // 0x21c8ec: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c8f0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C8F0u;
    SET_GPR_U32(ctx, 31, 0x21C8F8u);
    ctx->pc = 0x21C8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C8F0u;
    // 0x21c8f4: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C8F0u, 0x21C8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C8F8u;
label_21c8f8:
    // 0x21c8f8: 0xae160670  sw          $s6, 0x670($s0)
    ctx->pc = 0x21c8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1648), GPR_U32(ctx, 22));
    // 0x21c8fc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C8FCu;
    SET_GPR_U32(ctx, 31, 0x21C904u);
    ctx->pc = 0x21C900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C8FCu;
    // 0x21c900: 0x26040670  addiu       $a0, $s0, 0x670 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C8FCu, 0x21C904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C904u;
label_21c904:
    // 0x21c904: 0xae170660  sw          $s7, 0x660($s0)
    ctx->pc = 0x21c904u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1632), GPR_U32(ctx, 23));
    // 0x21c908: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C908u;
    SET_GPR_U32(ctx, 31, 0x21C910u);
    ctx->pc = 0x21C90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C908u;
    // 0x21c90c: 0x26040660  addiu       $a0, $s0, 0x660 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C908u, 0x21C910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C910u;
label_21c910:
    // 0x21c910: 0xae150644  sw          $s5, 0x644($s0)
    ctx->pc = 0x21c910u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1604), GPR_U32(ctx, 21));
    // 0x21c914: 0x260f0644  addiu       $t7, $s0, 0x644
    ctx->pc = 0x21c914u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1604));
    // 0x21c918: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c91c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C91Cu;
    SET_GPR_U32(ctx, 31, 0x21C924u);
    ctx->pc = 0x21C920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C91Cu;
    // 0x21c920: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C91Cu, 0x21C924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C924u;
label_21c924:
    // 0x21c924: 0xae170634  sw          $s7, 0x634($s0)
    ctx->pc = 0x21c924u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1588), GPR_U32(ctx, 23));
    // 0x21c928: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C928u;
    SET_GPR_U32(ctx, 31, 0x21C930u);
    ctx->pc = 0x21C92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C928u;
    // 0x21c92c: 0x26040634  addiu       $a0, $s0, 0x634 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1588));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C928u, 0x21C930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C930u;
label_21c930:
    // 0x21c930: 0xae150618  sw          $s5, 0x618($s0)
    ctx->pc = 0x21c930u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1560), GPR_U32(ctx, 21));
    // 0x21c934: 0x260f0618  addiu       $t7, $s0, 0x618
    ctx->pc = 0x21c934u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1560));
    // 0x21c938: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c93c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C93Cu;
    SET_GPR_U32(ctx, 31, 0x21C944u);
    ctx->pc = 0x21C940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C93Cu;
    // 0x21c940: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C93Cu, 0x21C944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C944u;
label_21c944:
    // 0x21c944: 0xae170608  sw          $s7, 0x608($s0)
    ctx->pc = 0x21c944u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1544), GPR_U32(ctx, 23));
    // 0x21c948: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C948u;
    SET_GPR_U32(ctx, 31, 0x21C950u);
    ctx->pc = 0x21C94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C948u;
    // 0x21c94c: 0x26040608  addiu       $a0, $s0, 0x608 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C948u, 0x21C950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C950u;
label_21c950:
    // 0x21c950: 0xae1505ec  sw          $s5, 0x5EC($s0)
    ctx->pc = 0x21c950u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1516), GPR_U32(ctx, 21));
    // 0x21c954: 0x260f05ec  addiu       $t7, $s0, 0x5EC
    ctx->pc = 0x21c954u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1516));
    // 0x21c958: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c95c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C95Cu;
    SET_GPR_U32(ctx, 31, 0x21C964u);
    ctx->pc = 0x21C960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C95Cu;
    // 0x21c960: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C95Cu, 0x21C964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C964u;
label_21c964:
    // 0x21c964: 0xae1505d0  sw          $s5, 0x5D0($s0)
    ctx->pc = 0x21c964u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1488), GPR_U32(ctx, 21));
    // 0x21c968: 0x260f05d0  addiu       $t7, $s0, 0x5D0
    ctx->pc = 0x21c968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1488));
    // 0x21c96c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c970: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C970u;
    SET_GPR_U32(ctx, 31, 0x21C978u);
    ctx->pc = 0x21C974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C970u;
    // 0x21c974: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C970u, 0x21C978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C978u;
label_21c978:
    // 0x21c978: 0xae1705c0  sw          $s7, 0x5C0($s0)
    ctx->pc = 0x21c978u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1472), GPR_U32(ctx, 23));
    // 0x21c97c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C97Cu;
    SET_GPR_U32(ctx, 31, 0x21C984u);
    ctx->pc = 0x21C980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C97Cu;
    // 0x21c980: 0x260405c0  addiu       $a0, $s0, 0x5C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C97Cu, 0x21C984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C984u;
label_21c984:
    // 0x21c984: 0xae1505a4  sw          $s5, 0x5A4($s0)
    ctx->pc = 0x21c984u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1444), GPR_U32(ctx, 21));
    // 0x21c988: 0x260f05a4  addiu       $t7, $s0, 0x5A4
    ctx->pc = 0x21c988u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1444));
    // 0x21c98c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c990: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C990u;
    SET_GPR_U32(ctx, 31, 0x21C998u);
    ctx->pc = 0x21C994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C990u;
    // 0x21c994: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C990u, 0x21C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C998u;
label_21c998:
    // 0x21c998: 0xae150588  sw          $s5, 0x588($s0)
    ctx->pc = 0x21c998u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1416), GPR_U32(ctx, 21));
    // 0x21c99c: 0x260f0588  addiu       $t7, $s0, 0x588
    ctx->pc = 0x21c99cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1416));
    // 0x21c9a0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c9a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c9a4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C9A4u;
    SET_GPR_U32(ctx, 31, 0x21C9ACu);
    ctx->pc = 0x21C9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C9A4u;
    // 0x21c9a8: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C9A4u, 0x21C9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C9ACu;
label_21c9ac:
    // 0x21c9ac: 0xae15056c  sw          $s5, 0x56C($s0)
    ctx->pc = 0x21c9acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1388), GPR_U32(ctx, 21));
    // 0x21c9b0: 0x260f056c  addiu       $t7, $s0, 0x56C
    ctx->pc = 0x21c9b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1388));
    // 0x21c9b4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c9b8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C9B8u;
    SET_GPR_U32(ctx, 31, 0x21C9C0u);
    ctx->pc = 0x21C9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C9B8u;
    // 0x21c9bc: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C9B8u, 0x21C9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C9C0u;
label_21c9c0:
    // 0x21c9c0: 0xae150550  sw          $s5, 0x550($s0)
    ctx->pc = 0x21c9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1360), GPR_U32(ctx, 21));
    // 0x21c9c4: 0x260f0550  addiu       $t7, $s0, 0x550
    ctx->pc = 0x21c9c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1360));
    // 0x21c9c8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c9c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c9cc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C9CCu;
    SET_GPR_U32(ctx, 31, 0x21C9D4u);
    ctx->pc = 0x21C9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C9CCu;
    // 0x21c9d0: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C9CCu, 0x21C9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C9D4u;
label_21c9d4:
    // 0x21c9d4: 0xae150534  sw          $s5, 0x534($s0)
    ctx->pc = 0x21c9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1332), GPR_U32(ctx, 21));
    // 0x21c9d8: 0x260f0534  addiu       $t7, $s0, 0x534
    ctx->pc = 0x21c9d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1332));
    // 0x21c9dc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21c9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c9e0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C9E0u;
    SET_GPR_U32(ctx, 31, 0x21C9E8u);
    ctx->pc = 0x21C9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C9E0u;
    // 0x21c9e4: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C9E0u, 0x21C9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C9E8u;
label_21c9e8:
    // 0x21c9e8: 0xae160524  sw          $s6, 0x524($s0)
    ctx->pc = 0x21c9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1316), GPR_U32(ctx, 22));
    // 0x21c9ec: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C9ECu;
    SET_GPR_U32(ctx, 31, 0x21C9F4u);
    ctx->pc = 0x21C9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C9ECu;
    // 0x21c9f0: 0x26040524  addiu       $a0, $s0, 0x524 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1316));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C9ECu, 0x21C9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C9F4u;
label_21c9f4:
    // 0x21c9f4: 0xae170514  sw          $s7, 0x514($s0)
    ctx->pc = 0x21c9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1300), GPR_U32(ctx, 23));
    // 0x21c9f8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21C9F8u;
    SET_GPR_U32(ctx, 31, 0x21CA00u);
    ctx->pc = 0x21C9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C9F8u;
    // 0x21c9fc: 0x26040514  addiu       $a0, $s0, 0x514 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21C9F8u, 0x21CA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CA00u;
label_21ca00:
    // 0x21ca00: 0xae1504f8  sw          $s5, 0x4F8($s0)
    ctx->pc = 0x21ca00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1272), GPR_U32(ctx, 21));
    // 0x21ca04: 0x260f04f8  addiu       $t7, $s0, 0x4F8
    ctx->pc = 0x21ca04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1272));
    // 0x21ca08: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21ca08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ca0c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CA0Cu;
    SET_GPR_U32(ctx, 31, 0x21CA14u);
    ctx->pc = 0x21CA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CA0Cu;
    // 0x21ca10: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CA0Cu, 0x21CA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CA14u;
label_21ca14:
    // 0x21ca14: 0xae1504dc  sw          $s5, 0x4DC($s0)
    ctx->pc = 0x21ca14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1244), GPR_U32(ctx, 21));
    // 0x21ca18: 0x260f04dc  addiu       $t7, $s0, 0x4DC
    ctx->pc = 0x21ca18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1244));
    // 0x21ca1c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21ca1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ca20: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CA20u;
    SET_GPR_U32(ctx, 31, 0x21CA28u);
    ctx->pc = 0x21CA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CA20u;
    // 0x21ca24: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CA20u, 0x21CA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CA28u;
label_21ca28:
    // 0x21ca28: 0xae1504c0  sw          $s5, 0x4C0($s0)
    ctx->pc = 0x21ca28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1216), GPR_U32(ctx, 21));
    // 0x21ca2c: 0x260f04c0  addiu       $t7, $s0, 0x4C0
    ctx->pc = 0x21ca2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1216));
    // 0x21ca30: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21ca30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ca34: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CA34u;
    SET_GPR_U32(ctx, 31, 0x21CA3Cu);
    ctx->pc = 0x21CA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CA34u;
    // 0x21ca38: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CA34u, 0x21CA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CA3Cu;
label_21ca3c:
    // 0x21ca3c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21ca3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21ca40: 0x260404b0  addiu       $a0, $s0, 0x4B0
    ctx->pc = 0x21ca40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1200));
    // 0x21ca44: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21ca44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21ca48: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CA48u;
    SET_GPR_U32(ctx, 31, 0x21CA50u);
    ctx->pc = 0x21CA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CA48u;
    // 0x21ca4c: 0xae0f04b0  sw          $t7, 0x4B0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1200), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CA48u, 0x21CA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CA50u;
label_21ca50:
    // 0x21ca50: 0xae1704a0  sw          $s7, 0x4A0($s0)
    ctx->pc = 0x21ca50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1184), GPR_U32(ctx, 23));
    // 0x21ca54: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CA54u;
    SET_GPR_U32(ctx, 31, 0x21CA5Cu);
    ctx->pc = 0x21CA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CA54u;
    // 0x21ca58: 0x260404a0  addiu       $a0, $s0, 0x4A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CA54u, 0x21CA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CA5Cu;
label_21ca5c:
    // 0x21ca5c: 0xae170490  sw          $s7, 0x490($s0)
    ctx->pc = 0x21ca5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1168), GPR_U32(ctx, 23));
    // 0x21ca60: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CA60u;
    SET_GPR_U32(ctx, 31, 0x21CA68u);
    ctx->pc = 0x21CA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CA60u;
    // 0x21ca64: 0x26040490  addiu       $a0, $s0, 0x490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CA60u, 0x21CA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CA68u;
label_21ca68:
    // 0x21ca68: 0xae160480  sw          $s6, 0x480($s0)
    ctx->pc = 0x21ca68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1152), GPR_U32(ctx, 22));
    // 0x21ca6c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CA6Cu;
    SET_GPR_U32(ctx, 31, 0x21CA74u);
    ctx->pc = 0x21CA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CA6Cu;
    // 0x21ca70: 0x26040480  addiu       $a0, $s0, 0x480 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CA6Cu, 0x21CA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CA74u;
label_21ca74:
    // 0x21ca74: 0xae160470  sw          $s6, 0x470($s0)
    ctx->pc = 0x21ca74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1136), GPR_U32(ctx, 22));
    // 0x21ca78: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CA78u;
    SET_GPR_U32(ctx, 31, 0x21CA80u);
    ctx->pc = 0x21CA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CA78u;
    // 0x21ca7c: 0x26040470  addiu       $a0, $s0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CA78u, 0x21CA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CA80u;
label_21ca80:
    // 0x21ca80: 0xae160460  sw          $s6, 0x460($s0)
    ctx->pc = 0x21ca80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1120), GPR_U32(ctx, 22));
    // 0x21ca84: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CA84u;
    SET_GPR_U32(ctx, 31, 0x21CA8Cu);
    ctx->pc = 0x21CA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CA84u;
    // 0x21ca88: 0x26040460  addiu       $a0, $s0, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CA84u, 0x21CA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CA8Cu;
label_21ca8c:
    // 0x21ca8c: 0xae160450  sw          $s6, 0x450($s0)
    ctx->pc = 0x21ca8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1104), GPR_U32(ctx, 22));
    // 0x21ca90: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CA90u;
    SET_GPR_U32(ctx, 31, 0x21CA98u);
    ctx->pc = 0x21CA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CA90u;
    // 0x21ca94: 0x26040450  addiu       $a0, $s0, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CA90u, 0x21CA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CA98u;
label_21ca98:
    // 0x21ca98: 0xae160440  sw          $s6, 0x440($s0)
    ctx->pc = 0x21ca98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1088), GPR_U32(ctx, 22));
    // 0x21ca9c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CA9Cu;
    SET_GPR_U32(ctx, 31, 0x21CAA4u);
    ctx->pc = 0x21CAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CA9Cu;
    // 0x21caa0: 0x26040440  addiu       $a0, $s0, 0x440 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CA9Cu, 0x21CAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CAA4u;
label_21caa4:
    // 0x21caa4: 0xae160430  sw          $s6, 0x430($s0)
    ctx->pc = 0x21caa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1072), GPR_U32(ctx, 22));
    // 0x21caa8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CAA8u;
    SET_GPR_U32(ctx, 31, 0x21CAB0u);
    ctx->pc = 0x21CAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CAA8u;
    // 0x21caac: 0x26040430  addiu       $a0, $s0, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CAA8u, 0x21CAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CAB0u;
label_21cab0:
    // 0x21cab0: 0xae160420  sw          $s6, 0x420($s0)
    ctx->pc = 0x21cab0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1056), GPR_U32(ctx, 22));
    // 0x21cab4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CAB4u;
    SET_GPR_U32(ctx, 31, 0x21CABCu);
    ctx->pc = 0x21CAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CAB4u;
    // 0x21cab8: 0x26040420  addiu       $a0, $s0, 0x420 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CAB4u, 0x21CABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CABCu;
label_21cabc:
    // 0x21cabc: 0xae160410  sw          $s6, 0x410($s0)
    ctx->pc = 0x21cabcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1040), GPR_U32(ctx, 22));
    // 0x21cac0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CAC0u;
    SET_GPR_U32(ctx, 31, 0x21CAC8u);
    ctx->pc = 0x21CAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CAC0u;
    // 0x21cac4: 0x26040410  addiu       $a0, $s0, 0x410 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CAC0u, 0x21CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CAC8u;
label_21cac8:
    // 0x21cac8: 0xae160400  sw          $s6, 0x400($s0)
    ctx->pc = 0x21cac8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1024), GPR_U32(ctx, 22));
    // 0x21cacc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CACCu;
    SET_GPR_U32(ctx, 31, 0x21CAD4u);
    ctx->pc = 0x21CAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CACCu;
    // 0x21cad0: 0x26040400  addiu       $a0, $s0, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CACCu, 0x21CAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CAD4u;
label_21cad4:
    // 0x21cad4: 0xae1603f0  sw          $s6, 0x3F0($s0)
    ctx->pc = 0x21cad4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1008), GPR_U32(ctx, 22));
    // 0x21cad8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CAD8u;
    SET_GPR_U32(ctx, 31, 0x21CAE0u);
    ctx->pc = 0x21CADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CAD8u;
    // 0x21cadc: 0x260403f0  addiu       $a0, $s0, 0x3F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CAD8u, 0x21CAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CAE0u;
label_21cae0:
    // 0x21cae0: 0xae1603e0  sw          $s6, 0x3E0($s0)
    ctx->pc = 0x21cae0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 992), GPR_U32(ctx, 22));
    // 0x21cae4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CAE4u;
    SET_GPR_U32(ctx, 31, 0x21CAECu);
    ctx->pc = 0x21CAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CAE4u;
    // 0x21cae8: 0x260403e0  addiu       $a0, $s0, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CAE4u, 0x21CAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CAECu;
label_21caec:
    // 0x21caec: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CAECu;
    SET_GPR_U32(ctx, 31, 0x21CAF4u);
    ctx->pc = 0x21CAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CAECu;
    // 0x21caf0: 0x260403c0  addiu       $a0, $s0, 0x3C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CAECu, 0x21CAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CAF4u;
label_21caf4:
    // 0x21caf4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21caf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21caf8: 0x260e039c  addiu       $t6, $s0, 0x39C
    ctx->pc = 0x21caf8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 924));
    // 0x21cafc: 0x25ef6028  addiu       $t7, $t7, 0x6028
    ctx->pc = 0x21cafcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24616));
    // 0x21cb00: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x21cb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cb04: 0xae0f039c  sw          $t7, 0x39C($s0)
    ctx->pc = 0x21cb04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 924), GPR_U32(ctx, 15));
    // 0x21cb08: 0x25ef003c  addiu       $t7, $t7, 0x3C
    ctx->pc = 0x21cb08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 60));
    // 0x21cb0c: 0xc04df48  jal         func_137D20
    ctx->pc = 0x21CB0Cu;
    SET_GPR_U32(ctx, 31, 0x21CB14u);
    ctx->pc = 0x21CB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB0Cu;
    // 0x21cb10: 0xadcf0004  sw          $t7, 0x4($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D20u, 0x21CB0Cu, 0x21CB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB14u;
label_21cb14:
    // 0x21cb14: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CB14u;
    SET_GPR_U32(ctx, 31, 0x21CB1Cu);
    ctx->pc = 0x21CB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB14u;
    // 0x21cb18: 0x2604037c  addiu       $a0, $s0, 0x37C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 892));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CB14u, 0x21CB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB1Cu;
label_21cb1c:
    // 0x21cb1c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CB1Cu;
    SET_GPR_U32(ctx, 31, 0x21CB24u);
    ctx->pc = 0x21CB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB1Cu;
    // 0x21cb20: 0x2604035c  addiu       $a0, $s0, 0x35C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 860));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CB1Cu, 0x21CB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB24u;
label_21cb24:
    // 0x21cb24: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CB24u;
    SET_GPR_U32(ctx, 31, 0x21CB2Cu);
    ctx->pc = 0x21CB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB24u;
    // 0x21cb28: 0x2604033c  addiu       $a0, $s0, 0x33C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CB24u, 0x21CB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB2Cu;
label_21cb2c:
    // 0x21cb2c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CB2Cu;
    SET_GPR_U32(ctx, 31, 0x21CB34u);
    ctx->pc = 0x21CB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB2Cu;
    // 0x21cb30: 0x2604031c  addiu       $a0, $s0, 0x31C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 796));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CB2Cu, 0x21CB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB34u;
label_21cb34:
    // 0x21cb34: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CB34u;
    SET_GPR_U32(ctx, 31, 0x21CB3Cu);
    ctx->pc = 0x21CB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB34u;
    // 0x21cb38: 0x260402fc  addiu       $a0, $s0, 0x2FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CB34u, 0x21CB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB3Cu;
label_21cb3c:
    // 0x21cb3c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CB3Cu;
    SET_GPR_U32(ctx, 31, 0x21CB44u);
    ctx->pc = 0x21CB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB3Cu;
    // 0x21cb40: 0x260402dc  addiu       $a0, $s0, 0x2DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 732));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CB3Cu, 0x21CB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB44u;
label_21cb44:
    // 0x21cb44: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CB44u;
    SET_GPR_U32(ctx, 31, 0x21CB4Cu);
    ctx->pc = 0x21CB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB44u;
    // 0x21cb48: 0x260402bc  addiu       $a0, $s0, 0x2BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 700));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CB44u, 0x21CB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB4Cu;
label_21cb4c:
    // 0x21cb4c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CB4Cu;
    SET_GPR_U32(ctx, 31, 0x21CB54u);
    ctx->pc = 0x21CB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB4Cu;
    // 0x21cb50: 0x2604029c  addiu       $a0, $s0, 0x29C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 668));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CB4Cu, 0x21CB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB54u;
label_21cb54:
    // 0x21cb54: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21cb54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21cb58: 0x260e0270  addiu       $t6, $s0, 0x270
    ctx->pc = 0x21cb58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 624));
    // 0x21cb5c: 0x25ef5fd8  addiu       $t7, $t7, 0x5FD8
    ctx->pc = 0x21cb5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24536));
    // 0x21cb60: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x21cb60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cb64: 0xae0f0270  sw          $t7, 0x270($s0)
    ctx->pc = 0x21cb64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 624), GPR_U32(ctx, 15));
    // 0x21cb68: 0x25ef003c  addiu       $t7, $t7, 0x3C
    ctx->pc = 0x21cb68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 60));
    // 0x21cb6c: 0xc04df48  jal         func_137D20
    ctx->pc = 0x21CB6Cu;
    SET_GPR_U32(ctx, 31, 0x21CB74u);
    ctx->pc = 0x21CB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB6Cu;
    // 0x21cb70: 0xadcf0004  sw          $t7, 0x4($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D20u, 0x21CB6Cu, 0x21CB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB74u;
label_21cb74:
    // 0x21cb74: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CB74u;
    SET_GPR_U32(ctx, 31, 0x21CB7Cu);
    ctx->pc = 0x21CB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB74u;
    // 0x21cb78: 0x26040250  addiu       $a0, $s0, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CB74u, 0x21CB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB7Cu;
label_21cb7c:
    // 0x21cb7c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CB7Cu;
    SET_GPR_U32(ctx, 31, 0x21CB84u);
    ctx->pc = 0x21CB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB7Cu;
    // 0x21cb80: 0x26040230  addiu       $a0, $s0, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CB7Cu, 0x21CB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB84u;
label_21cb84:
    // 0x21cb84: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CB84u;
    SET_GPR_U32(ctx, 31, 0x21CB8Cu);
    ctx->pc = 0x21CB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB84u;
    // 0x21cb88: 0x26040210  addiu       $a0, $s0, 0x210 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CB84u, 0x21CB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB8Cu;
label_21cb8c:
    // 0x21cb8c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CB8Cu;
    SET_GPR_U32(ctx, 31, 0x21CB94u);
    ctx->pc = 0x21CB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB8Cu;
    // 0x21cb90: 0x260401f0  addiu       $a0, $s0, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CB8Cu, 0x21CB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB94u;
label_21cb94:
    // 0x21cb94: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CB94u;
    SET_GPR_U32(ctx, 31, 0x21CB9Cu);
    ctx->pc = 0x21CB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB94u;
    // 0x21cb98: 0x260401d0  addiu       $a0, $s0, 0x1D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CB94u, 0x21CB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB9Cu;
label_21cb9c:
    // 0x21cb9c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CB9Cu;
    SET_GPR_U32(ctx, 31, 0x21CBA4u);
    ctx->pc = 0x21CBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB9Cu;
    // 0x21cba0: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CB9Cu, 0x21CBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CBA4u;
label_21cba4:
    // 0x21cba4: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CBA4u;
    SET_GPR_U32(ctx, 31, 0x21CBACu);
    ctx->pc = 0x21CBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CBA4u;
    // 0x21cba8: 0x26040190  addiu       $a0, $s0, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CBA4u, 0x21CBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CBACu;
label_21cbac:
    // 0x21cbac: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CBACu;
    SET_GPR_U32(ctx, 31, 0x21CBB4u);
    ctx->pc = 0x21CBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CBACu;
    // 0x21cbb0: 0x26040170  addiu       $a0, $s0, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CBACu, 0x21CBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CBB4u;
label_21cbb4:
    // 0x21cbb4: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CBB4u;
    SET_GPR_U32(ctx, 31, 0x21CBBCu);
    ctx->pc = 0x21CBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CBB4u;
    // 0x21cbb8: 0x26040150  addiu       $a0, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CBB4u, 0x21CBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CBBCu;
label_21cbbc:
    // 0x21cbbc: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CBBCu;
    SET_GPR_U32(ctx, 31, 0x21CBC4u);
    ctx->pc = 0x21CBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CBBCu;
    // 0x21cbc0: 0x26040130  addiu       $a0, $s0, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CBBCu, 0x21CBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CBC4u;
label_21cbc4:
    // 0x21cbc4: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CBC4u;
    SET_GPR_U32(ctx, 31, 0x21CBCCu);
    ctx->pc = 0x21CBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CBC4u;
    // 0x21cbc8: 0x26040110  addiu       $a0, $s0, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CBC4u, 0x21CBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CBCCu;
label_21cbcc:
    // 0x21cbcc: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CBCCu;
    SET_GPR_U32(ctx, 31, 0x21CBD4u);
    ctx->pc = 0x21CBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CBCCu;
    // 0x21cbd0: 0x260400f0  addiu       $a0, $s0, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CBCCu, 0x21CBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CBD4u;
label_21cbd4:
    // 0x21cbd4: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CBD4u;
    SET_GPR_U32(ctx, 31, 0x21CBDCu);
    ctx->pc = 0x21CBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CBD4u;
    // 0x21cbd8: 0x260400d0  addiu       $a0, $s0, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CBD4u, 0x21CBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CBDCu;
label_21cbdc:
    // 0x21cbdc: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CBDCu;
    SET_GPR_U32(ctx, 31, 0x21CBE4u);
    ctx->pc = 0x21CBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CBDCu;
    // 0x21cbe0: 0x260400b0  addiu       $a0, $s0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CBDCu, 0x21CBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CBE4u;
label_21cbe4:
    // 0x21cbe4: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CBE4u;
    SET_GPR_U32(ctx, 31, 0x21CBECu);
    ctx->pc = 0x21CBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CBE4u;
    // 0x21cbe8: 0x26040090  addiu       $a0, $s0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CBE4u, 0x21CBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CBECu;
label_21cbec:
    // 0x21cbec: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CBECu;
    SET_GPR_U32(ctx, 31, 0x21CBF4u);
    ctx->pc = 0x21CBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CBECu;
    // 0x21cbf0: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CBECu, 0x21CBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CBF4u;
label_21cbf4:
    // 0x21cbf4: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21CBF4u;
    SET_GPR_U32(ctx, 31, 0x21CBFCu);
    ctx->pc = 0x21CBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CBF4u;
    // 0x21cbf8: 0x26040050  addiu       $a0, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21CBF4u, 0x21CBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CBFCu;
label_21cbfc:
    // 0x21cbfc: 0xc04dda0  jal         func_137680
    ctx->pc = 0x21CBFCu;
    SET_GPR_U32(ctx, 31, 0x21CC04u);
    ctx->pc = 0x21CC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CBFCu;
    // 0x21cc00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137680u, 0x21CBFCu, 0x21CC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CC04u;
label_21cc04:
    // 0x21cc04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21cc04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21cc08: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x21cc08u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21cc0c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x21cc0cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21cc10: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x21cc10u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21cc14: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x21cc14u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21cc18: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x21cc18u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21cc1c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x21cc1cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21cc20: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x21cc20u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x21cc24: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x21cc24u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21cc28: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x21cc28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x21cc2c: 0x3e00008  jr          $ra
    ctx->pc = 0x21CC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CC2Cu;
        // 0x21cc30: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CC34u;
    // 0x21cc34: 0x0  nop
    ctx->pc = 0x21cc34u;
    // NOP
    ctx->pc = 0x21cc38u;
}
