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

// Function: sub_0021CC38
// Address: 0x21cc38 - 0x21db68
void sub_0021CC38_0x21cc38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021CC38_0x21cc38");
#endif

    switch (ctx->pc) {
        case 0x21cca4u: goto label_21cca4;
        case 0x21ccc4u: goto label_21ccc4;
        case 0x21ccd0u: goto label_21ccd0;
        case 0x21ccdcu: goto label_21ccdc;
        case 0x21cce8u: goto label_21cce8;
        case 0x21ccf4u: goto label_21ccf4;
        case 0x21cd00u: goto label_21cd00;
        case 0x21cd0cu: goto label_21cd0c;
        case 0x21cd18u: goto label_21cd18;
        case 0x21cd24u: goto label_21cd24;
        case 0x21cd30u: goto label_21cd30;
        case 0x21cd3cu: goto label_21cd3c;
        case 0x21cd48u: goto label_21cd48;
        case 0x21cd54u: goto label_21cd54;
        case 0x21cd60u: goto label_21cd60;
        case 0x21cd6cu: goto label_21cd6c;
        case 0x21cd78u: goto label_21cd78;
        case 0x21cd84u: goto label_21cd84;
        case 0x21cd90u: goto label_21cd90;
        case 0x21cd9cu: goto label_21cd9c;
        case 0x21cda8u: goto label_21cda8;
        case 0x21cdb4u: goto label_21cdb4;
        case 0x21cdc0u: goto label_21cdc0;
        case 0x21cdccu: goto label_21cdcc;
        case 0x21cdd8u: goto label_21cdd8;
        case 0x21cde4u: goto label_21cde4;
        case 0x21cdf0u: goto label_21cdf0;
        case 0x21cdfcu: goto label_21cdfc;
        case 0x21ce08u: goto label_21ce08;
        case 0x21ce14u: goto label_21ce14;
        case 0x21ce20u: goto label_21ce20;
        case 0x21ce2cu: goto label_21ce2c;
        case 0x21ce38u: goto label_21ce38;
        case 0x21ce44u: goto label_21ce44;
        case 0x21ce50u: goto label_21ce50;
        case 0x21ce5cu: goto label_21ce5c;
        case 0x21ce68u: goto label_21ce68;
        case 0x21ce74u: goto label_21ce74;
        case 0x21ce80u: goto label_21ce80;
        case 0x21ce8cu: goto label_21ce8c;
        case 0x21ce98u: goto label_21ce98;
        case 0x21cea4u: goto label_21cea4;
        case 0x21ceb0u: goto label_21ceb0;
        case 0x21cebcu: goto label_21cebc;
        case 0x21cec8u: goto label_21cec8;
        case 0x21ced4u: goto label_21ced4;
        case 0x21cee0u: goto label_21cee0;
        case 0x21ceecu: goto label_21ceec;
        case 0x21cef8u: goto label_21cef8;
        case 0x21cf04u: goto label_21cf04;
        case 0x21cf10u: goto label_21cf10;
        case 0x21cf1cu: goto label_21cf1c;
        case 0x21cf28u: goto label_21cf28;
        case 0x21cf34u: goto label_21cf34;
        case 0x21cf40u: goto label_21cf40;
        case 0x21cf4cu: goto label_21cf4c;
        case 0x21cf58u: goto label_21cf58;
        case 0x21cf64u: goto label_21cf64;
        case 0x21cf70u: goto label_21cf70;
        case 0x21cf7cu: goto label_21cf7c;
        case 0x21cf88u: goto label_21cf88;
        case 0x21cf94u: goto label_21cf94;
        case 0x21cfa0u: goto label_21cfa0;
        case 0x21cfacu: goto label_21cfac;
        case 0x21cfb8u: goto label_21cfb8;
        case 0x21cfc4u: goto label_21cfc4;
        case 0x21cfd0u: goto label_21cfd0;
        case 0x21cfdcu: goto label_21cfdc;
        case 0x21cfe8u: goto label_21cfe8;
        case 0x21cff4u: goto label_21cff4;
        case 0x21d000u: goto label_21d000;
        case 0x21d00cu: goto label_21d00c;
        case 0x21d018u: goto label_21d018;
        case 0x21d024u: goto label_21d024;
        case 0x21d030u: goto label_21d030;
        case 0x21d03cu: goto label_21d03c;
        case 0x21d048u: goto label_21d048;
        case 0x21d054u: goto label_21d054;
        case 0x21d060u: goto label_21d060;
        case 0x21d06cu: goto label_21d06c;
        case 0x21d078u: goto label_21d078;
        case 0x21d084u: goto label_21d084;
        case 0x21d090u: goto label_21d090;
        case 0x21d09cu: goto label_21d09c;
        case 0x21d0a8u: goto label_21d0a8;
        case 0x21d0b4u: goto label_21d0b4;
        case 0x21d0c0u: goto label_21d0c0;
        case 0x21d0ccu: goto label_21d0cc;
        case 0x21d0d8u: goto label_21d0d8;
        case 0x21d0e4u: goto label_21d0e4;
        case 0x21d0f0u: goto label_21d0f0;
        case 0x21d0fcu: goto label_21d0fc;
        case 0x21d108u: goto label_21d108;
        case 0x21d114u: goto label_21d114;
        case 0x21d120u: goto label_21d120;
        case 0x21d12cu: goto label_21d12c;
        case 0x21d138u: goto label_21d138;
        case 0x21d14cu: goto label_21d14c;
        case 0x21d15cu: goto label_21d15c;
        case 0x21d168u: goto label_21d168;
        case 0x21d174u: goto label_21d174;
        case 0x21d180u: goto label_21d180;
        case 0x21d18cu: goto label_21d18c;
        case 0x21d198u: goto label_21d198;
        case 0x21d1a4u: goto label_21d1a4;
        case 0x21d1b0u: goto label_21d1b0;
        case 0x21d1bcu: goto label_21d1bc;
        case 0x21d1c8u: goto label_21d1c8;
        case 0x21d1dcu: goto label_21d1dc;
        case 0x21d1e8u: goto label_21d1e8;
        case 0x21d1f4u: goto label_21d1f4;
        case 0x21d200u: goto label_21d200;
        case 0x21d20cu: goto label_21d20c;
        case 0x21d218u: goto label_21d218;
        case 0x21d224u: goto label_21d224;
        case 0x21d230u: goto label_21d230;
        case 0x21d23cu: goto label_21d23c;
        case 0x21d248u: goto label_21d248;
        case 0x21d254u: goto label_21d254;
        case 0x21d274u: goto label_21d274;
        case 0x21d280u: goto label_21d280;
        case 0x21d28cu: goto label_21d28c;
        case 0x21d294u: goto label_21d294;
        case 0x21d2a0u: goto label_21d2a0;
        case 0x21d2acu: goto label_21d2ac;
        case 0x21d2b8u: goto label_21d2b8;
        case 0x21d2c4u: goto label_21d2c4;
        case 0x21d2d0u: goto label_21d2d0;
        case 0x21d2dcu: goto label_21d2dc;
        case 0x21d2f0u: goto label_21d2f0;
        case 0x21d308u: goto label_21d308;
        case 0x21d31cu: goto label_21d31c;
        case 0x21d330u: goto label_21d330;
        case 0x21d344u: goto label_21d344;
        case 0x21d358u: goto label_21d358;
        case 0x21d36cu: goto label_21d36c;
        case 0x21d378u: goto label_21d378;
        case 0x21d384u: goto label_21d384;
        case 0x21d390u: goto label_21d390;
        case 0x21d39cu: goto label_21d39c;
        case 0x21d3a4u: goto label_21d3a4;
        case 0x21d3b0u: goto label_21d3b0;
        case 0x21d3bcu: goto label_21d3bc;
        case 0x21d3d0u: goto label_21d3d0;
        case 0x21d3dcu: goto label_21d3dc;
        case 0x21d3e8u: goto label_21d3e8;
        case 0x21d3f4u: goto label_21d3f4;
        case 0x21d400u: goto label_21d400;
        case 0x21d40cu: goto label_21d40c;
        case 0x21d418u: goto label_21d418;
        case 0x21d424u: goto label_21d424;
        case 0x21d430u: goto label_21d430;
        case 0x21d43cu: goto label_21d43c;
        case 0x21d450u: goto label_21d450;
        case 0x21d464u: goto label_21d464;
        case 0x21d478u: goto label_21d478;
        case 0x21d484u: goto label_21d484;
        case 0x21d498u: goto label_21d498;
        case 0x21d4a4u: goto label_21d4a4;
        case 0x21d4b8u: goto label_21d4b8;
        case 0x21d4ccu: goto label_21d4cc;
        case 0x21d4d8u: goto label_21d4d8;
        case 0x21d4ecu: goto label_21d4ec;
        case 0x21d4f8u: goto label_21d4f8;
        case 0x21d50cu: goto label_21d50c;
        case 0x21d518u: goto label_21d518;
        case 0x21d52cu: goto label_21d52c;
        case 0x21d538u: goto label_21d538;
        case 0x21d544u: goto label_21d544;
        case 0x21d550u: goto label_21d550;
        case 0x21d55cu: goto label_21d55c;
        case 0x21d568u: goto label_21d568;
        case 0x21d574u: goto label_21d574;
        case 0x21d580u: goto label_21d580;
        case 0x21d58cu: goto label_21d58c;
        case 0x21d598u: goto label_21d598;
        case 0x21d5a4u: goto label_21d5a4;
        case 0x21d5b0u: goto label_21d5b0;
        case 0x21d5bcu: goto label_21d5bc;
        case 0x21d5d0u: goto label_21d5d0;
        case 0x21d5dcu: goto label_21d5dc;
        case 0x21d5e8u: goto label_21d5e8;
        case 0x21d5f4u: goto label_21d5f4;
        case 0x21d600u: goto label_21d600;
        case 0x21d614u: goto label_21d614;
        case 0x21d620u: goto label_21d620;
        case 0x21d62cu: goto label_21d62c;
        case 0x21d638u: goto label_21d638;
        case 0x21d644u: goto label_21d644;
        case 0x21d658u: goto label_21d658;
        case 0x21d664u: goto label_21d664;
        case 0x21d678u: goto label_21d678;
        case 0x21d684u: goto label_21d684;
        case 0x21d690u: goto label_21d690;
        case 0x21d6a4u: goto label_21d6a4;
        case 0x21d6b8u: goto label_21d6b8;
        case 0x21d6c4u: goto label_21d6c4;
        case 0x21d6d4u: goto label_21d6d4;
        case 0x21d6e4u: goto label_21d6e4;
        case 0x21d6f0u: goto label_21d6f0;
        case 0x21d6fcu: goto label_21d6fc;
        case 0x21d708u: goto label_21d708;
        case 0x21d714u: goto label_21d714;
        case 0x21d720u: goto label_21d720;
        case 0x21d72cu: goto label_21d72c;
        case 0x21d738u: goto label_21d738;
        case 0x21d74cu: goto label_21d74c;
        case 0x21d760u: goto label_21d760;
        case 0x21d774u: goto label_21d774;
        case 0x21d788u: goto label_21d788;
        case 0x21d79cu: goto label_21d79c;
        case 0x21d7b0u: goto label_21d7b0;
        case 0x21d7c4u: goto label_21d7c4;
        case 0x21d7d8u: goto label_21d7d8;
        case 0x21d7e4u: goto label_21d7e4;
        case 0x21d7f0u: goto label_21d7f0;
        case 0x21d7fcu: goto label_21d7fc;
        case 0x21d808u: goto label_21d808;
        case 0x21d814u: goto label_21d814;
        case 0x21d828u: goto label_21d828;
        case 0x21d834u: goto label_21d834;
        case 0x21d840u: goto label_21d840;
        case 0x21d854u: goto label_21d854;
        case 0x21d860u: goto label_21d860;
        case 0x21d874u: goto label_21d874;
        case 0x21d880u: goto label_21d880;
        case 0x21d894u: goto label_21d894;
        case 0x21d8a8u: goto label_21d8a8;
        case 0x21d8b4u: goto label_21d8b4;
        case 0x21d8c8u: goto label_21d8c8;
        case 0x21d8dcu: goto label_21d8dc;
        case 0x21d8f0u: goto label_21d8f0;
        case 0x21d904u: goto label_21d904;
        case 0x21d918u: goto label_21d918;
        case 0x21d924u: goto label_21d924;
        case 0x21d930u: goto label_21d930;
        case 0x21d944u: goto label_21d944;
        case 0x21d958u: goto label_21d958;
        case 0x21d96cu: goto label_21d96c;
        case 0x21d980u: goto label_21d980;
        case 0x21d98cu: goto label_21d98c;
        case 0x21d998u: goto label_21d998;
        case 0x21d9a4u: goto label_21d9a4;
        case 0x21d9b0u: goto label_21d9b0;
        case 0x21d9bcu: goto label_21d9bc;
        case 0x21d9c8u: goto label_21d9c8;
        case 0x21d9d4u: goto label_21d9d4;
        case 0x21d9e0u: goto label_21d9e0;
        case 0x21d9ecu: goto label_21d9ec;
        case 0x21d9f8u: goto label_21d9f8;
        case 0x21da04u: goto label_21da04;
        case 0x21da10u: goto label_21da10;
        case 0x21da1cu: goto label_21da1c;
        case 0x21da24u: goto label_21da24;
        case 0x21da44u: goto label_21da44;
        case 0x21da4cu: goto label_21da4c;
        case 0x21da54u: goto label_21da54;
        case 0x21da5cu: goto label_21da5c;
        case 0x21da64u: goto label_21da64;
        case 0x21da6cu: goto label_21da6c;
        case 0x21da74u: goto label_21da74;
        case 0x21da7cu: goto label_21da7c;
        case 0x21da84u: goto label_21da84;
        case 0x21daa4u: goto label_21daa4;
        case 0x21daacu: goto label_21daac;
        case 0x21dab4u: goto label_21dab4;
        case 0x21dabcu: goto label_21dabc;
        case 0x21dac4u: goto label_21dac4;
        case 0x21daccu: goto label_21dacc;
        case 0x21dad4u: goto label_21dad4;
        case 0x21dadcu: goto label_21dadc;
        case 0x21dae4u: goto label_21dae4;
        case 0x21daecu: goto label_21daec;
        case 0x21daf4u: goto label_21daf4;
        case 0x21dafcu: goto label_21dafc;
        case 0x21db04u: goto label_21db04;
        case 0x21db0cu: goto label_21db0c;
        case 0x21db14u: goto label_21db14;
        case 0x21db1cu: goto label_21db1c;
        case 0x21db24u: goto label_21db24;
        case 0x21db2cu: goto label_21db2c;
        case 0x21db34u: goto label_21db34;
        default: break;
    }

    ctx->pc = 0x21cc38u;

    // 0x21cc38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21cc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21cc3c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21cc3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21cc40: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x21cc40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x21cc44: 0x25ef5fb8  addiu       $t7, $t7, 0x5FB8
    ctx->pc = 0x21cc44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24504));
    // 0x21cc48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x21cc48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x21cc4c: 0x3c130034  lui         $s3, 0x34
    ctx->pc = 0x21cc4cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)52 << 16));
    // 0x21cc50: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x21cc50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x21cc54: 0x267365b0  addiu       $s3, $s3, 0x65B0
    ctx->pc = 0x21cc54u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 26032));
    // 0x21cc58: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x21cc58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x21cc5c: 0xac93152c  sw          $s3, 0x152C($a0)
    ctx->pc = 0x21cc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 5420), GPR_U32(ctx, 19));
    // 0x21cc60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21cc60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cc64: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x21cc64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x21cc68: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x21cc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x21cc6c: 0x2484152c  addiu       $a0, $a0, 0x152C
    ctx->pc = 0x21cc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5420));
    // 0x21cc70: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x21cc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x21cc74: 0x3c110034  lui         $s1, 0x34
    ctx->pc = 0x21cc74u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
    // 0x21cc78: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x21cc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x21cc7c: 0x26316138  addiu       $s1, $s1, 0x6138
    ctx->pc = 0x21cc7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24888));
    // 0x21cc80: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x21cc80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x21cc84: 0x3c120034  lui         $s2, 0x34
    ctx->pc = 0x21cc84u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)52 << 16));
    // 0x21cc88: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x21cc88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x21cc8c: 0x26526520  addiu       $s2, $s2, 0x6520
    ctx->pc = 0x21cc8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 25888));
    // 0x21cc90: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x21cc90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x21cc94: 0x3c140034  lui         $s4, 0x34
    ctx->pc = 0x21cc94u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)52 << 16));
    // 0x21cc98: 0x26946568  addiu       $s4, $s4, 0x6568
    ctx->pc = 0x21cc98u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 25960));
    // 0x21cc9c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CC9Cu;
    SET_GPR_U32(ctx, 31, 0x21CCA4u);
    ctx->pc = 0x21CCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CC9Cu;
    // 0x21cca0: 0x3c150034  lui         $s5, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)52 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CC9Cu, 0x21CCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CCA4u;
label_21cca4:
    // 0x21cca4: 0x26b564d8  addiu       $s5, $s5, 0x64D8
    ctx->pc = 0x21cca4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 25816));
    // 0x21cca8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21cca8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21ccac: 0x2604151c  addiu       $a0, $s0, 0x151C
    ctx->pc = 0x21ccacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5404));
    // 0x21ccb0: 0x25fe6490  addiu       $fp, $t7, 0x6490
    ctx->pc = 0x21ccb0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 15), 25744));
    // 0x21ccb4: 0x260b02d  daddu       $s6, $s3, $zero
    ctx->pc = 0x21ccb4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ccb8: 0xae1e151c  sw          $fp, 0x151C($s0)
    ctx->pc = 0x21ccb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5404), GPR_U32(ctx, 30));
    // 0x21ccbc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CCBCu;
    SET_GPR_U32(ctx, 31, 0x21CCC4u);
    ctx->pc = 0x21CCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CCBCu;
    // 0x21ccc0: 0x220b82d  daddu       $s7, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CCBCu, 0x21CCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CCC4u;
label_21ccc4:
    // 0x21ccc4: 0xae11150c  sw          $s1, 0x150C($s0)
    ctx->pc = 0x21ccc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5388), GPR_U32(ctx, 17));
    // 0x21ccc8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CCC8u;
    SET_GPR_U32(ctx, 31, 0x21CCD0u);
    ctx->pc = 0x21CCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CCC8u;
    // 0x21cccc: 0x2604150c  addiu       $a0, $s0, 0x150C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CCC8u, 0x21CCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CCD0u;
label_21ccd0:
    // 0x21ccd0: 0xae1214fc  sw          $s2, 0x14FC($s0)
    ctx->pc = 0x21ccd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5372), GPR_U32(ctx, 18));
    // 0x21ccd4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CCD4u;
    SET_GPR_U32(ctx, 31, 0x21CCDCu);
    ctx->pc = 0x21CCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CCD4u;
    // 0x21ccd8: 0x260414fc  addiu       $a0, $s0, 0x14FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CCD4u, 0x21CCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CCDCu;
label_21ccdc:
    // 0x21ccdc: 0xae1214ec  sw          $s2, 0x14EC($s0)
    ctx->pc = 0x21ccdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5356), GPR_U32(ctx, 18));
    // 0x21cce0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CCE0u;
    SET_GPR_U32(ctx, 31, 0x21CCE8u);
    ctx->pc = 0x21CCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CCE0u;
    // 0x21cce4: 0x260414ec  addiu       $a0, $s0, 0x14EC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CCE0u, 0x21CCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CCE8u;
label_21cce8:
    // 0x21cce8: 0xae1214dc  sw          $s2, 0x14DC($s0)
    ctx->pc = 0x21cce8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5340), GPR_U32(ctx, 18));
    // 0x21ccec: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CCECu;
    SET_GPR_U32(ctx, 31, 0x21CCF4u);
    ctx->pc = 0x21CCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CCECu;
    // 0x21ccf0: 0x260414dc  addiu       $a0, $s0, 0x14DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CCECu, 0x21CCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CCF4u;
label_21ccf4:
    // 0x21ccf4: 0xae1214cc  sw          $s2, 0x14CC($s0)
    ctx->pc = 0x21ccf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5324), GPR_U32(ctx, 18));
    // 0x21ccf8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CCF8u;
    SET_GPR_U32(ctx, 31, 0x21CD00u);
    ctx->pc = 0x21CCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CCF8u;
    // 0x21ccfc: 0x260414cc  addiu       $a0, $s0, 0x14CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CCF8u, 0x21CD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD00u;
label_21cd00:
    // 0x21cd00: 0xae1214bc  sw          $s2, 0x14BC($s0)
    ctx->pc = 0x21cd00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5308), GPR_U32(ctx, 18));
    // 0x21cd04: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CD04u;
    SET_GPR_U32(ctx, 31, 0x21CD0Cu);
    ctx->pc = 0x21CD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CD04u;
    // 0x21cd08: 0x260414bc  addiu       $a0, $s0, 0x14BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5308));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CD04u, 0x21CD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD0Cu;
label_21cd0c:
    // 0x21cd0c: 0xae1214ac  sw          $s2, 0x14AC($s0)
    ctx->pc = 0x21cd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5292), GPR_U32(ctx, 18));
    // 0x21cd10: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CD10u;
    SET_GPR_U32(ctx, 31, 0x21CD18u);
    ctx->pc = 0x21CD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CD10u;
    // 0x21cd14: 0x260414ac  addiu       $a0, $s0, 0x14AC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CD10u, 0x21CD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD18u;
label_21cd18:
    // 0x21cd18: 0xae12149c  sw          $s2, 0x149C($s0)
    ctx->pc = 0x21cd18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5276), GPR_U32(ctx, 18));
    // 0x21cd1c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CD1Cu;
    SET_GPR_U32(ctx, 31, 0x21CD24u);
    ctx->pc = 0x21CD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CD1Cu;
    // 0x21cd20: 0x2604149c  addiu       $a0, $s0, 0x149C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5276));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CD1Cu, 0x21CD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD24u;
label_21cd24:
    // 0x21cd24: 0xae12148c  sw          $s2, 0x148C($s0)
    ctx->pc = 0x21cd24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5260), GPR_U32(ctx, 18));
    // 0x21cd28: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CD28u;
    SET_GPR_U32(ctx, 31, 0x21CD30u);
    ctx->pc = 0x21CD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CD28u;
    // 0x21cd2c: 0x2604148c  addiu       $a0, $s0, 0x148C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CD28u, 0x21CD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD30u;
label_21cd30:
    // 0x21cd30: 0xae12147c  sw          $s2, 0x147C($s0)
    ctx->pc = 0x21cd30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5244), GPR_U32(ctx, 18));
    // 0x21cd34: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CD34u;
    SET_GPR_U32(ctx, 31, 0x21CD3Cu);
    ctx->pc = 0x21CD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CD34u;
    // 0x21cd38: 0x2604147c  addiu       $a0, $s0, 0x147C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CD34u, 0x21CD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD3Cu;
label_21cd3c:
    // 0x21cd3c: 0xae12146c  sw          $s2, 0x146C($s0)
    ctx->pc = 0x21cd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5228), GPR_U32(ctx, 18));
    // 0x21cd40: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CD40u;
    SET_GPR_U32(ctx, 31, 0x21CD48u);
    ctx->pc = 0x21CD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CD40u;
    // 0x21cd44: 0x2604146c  addiu       $a0, $s0, 0x146C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CD40u, 0x21CD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD48u;
label_21cd48:
    // 0x21cd48: 0xae11145c  sw          $s1, 0x145C($s0)
    ctx->pc = 0x21cd48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5212), GPR_U32(ctx, 17));
    // 0x21cd4c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CD4Cu;
    SET_GPR_U32(ctx, 31, 0x21CD54u);
    ctx->pc = 0x21CD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CD4Cu;
    // 0x21cd50: 0x2604145c  addiu       $a0, $s0, 0x145C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CD4Cu, 0x21CD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD54u;
label_21cd54:
    // 0x21cd54: 0xae14144c  sw          $s4, 0x144C($s0)
    ctx->pc = 0x21cd54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5196), GPR_U32(ctx, 20));
    // 0x21cd58: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CD58u;
    SET_GPR_U32(ctx, 31, 0x21CD60u);
    ctx->pc = 0x21CD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CD58u;
    // 0x21cd5c: 0x2604144c  addiu       $a0, $s0, 0x144C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CD58u, 0x21CD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD60u;
label_21cd60:
    // 0x21cd60: 0xae15143c  sw          $s5, 0x143C($s0)
    ctx->pc = 0x21cd60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5180), GPR_U32(ctx, 21));
    // 0x21cd64: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CD64u;
    SET_GPR_U32(ctx, 31, 0x21CD6Cu);
    ctx->pc = 0x21CD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CD64u;
    // 0x21cd68: 0x2604143c  addiu       $a0, $s0, 0x143C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CD64u, 0x21CD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD6Cu;
label_21cd6c:
    // 0x21cd6c: 0xae11142c  sw          $s1, 0x142C($s0)
    ctx->pc = 0x21cd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5164), GPR_U32(ctx, 17));
    // 0x21cd70: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CD70u;
    SET_GPR_U32(ctx, 31, 0x21CD78u);
    ctx->pc = 0x21CD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CD70u;
    // 0x21cd74: 0x2604142c  addiu       $a0, $s0, 0x142C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CD70u, 0x21CD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD78u;
label_21cd78:
    // 0x21cd78: 0xae12141c  sw          $s2, 0x141C($s0)
    ctx->pc = 0x21cd78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5148), GPR_U32(ctx, 18));
    // 0x21cd7c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CD7Cu;
    SET_GPR_U32(ctx, 31, 0x21CD84u);
    ctx->pc = 0x21CD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CD7Cu;
    // 0x21cd80: 0x2604141c  addiu       $a0, $s0, 0x141C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CD7Cu, 0x21CD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD84u;
label_21cd84:
    // 0x21cd84: 0xae12140c  sw          $s2, 0x140C($s0)
    ctx->pc = 0x21cd84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5132), GPR_U32(ctx, 18));
    // 0x21cd88: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CD88u;
    SET_GPR_U32(ctx, 31, 0x21CD90u);
    ctx->pc = 0x21CD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CD88u;
    // 0x21cd8c: 0x2604140c  addiu       $a0, $s0, 0x140C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CD88u, 0x21CD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD90u;
label_21cd90:
    // 0x21cd90: 0xae1213fc  sw          $s2, 0x13FC($s0)
    ctx->pc = 0x21cd90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5116), GPR_U32(ctx, 18));
    // 0x21cd94: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CD94u;
    SET_GPR_U32(ctx, 31, 0x21CD9Cu);
    ctx->pc = 0x21CD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CD94u;
    // 0x21cd98: 0x260413fc  addiu       $a0, $s0, 0x13FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CD94u, 0x21CD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD9Cu;
label_21cd9c:
    // 0x21cd9c: 0xae1213ec  sw          $s2, 0x13EC($s0)
    ctx->pc = 0x21cd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5100), GPR_U32(ctx, 18));
    // 0x21cda0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CDA0u;
    SET_GPR_U32(ctx, 31, 0x21CDA8u);
    ctx->pc = 0x21CDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CDA0u;
    // 0x21cda4: 0x260413ec  addiu       $a0, $s0, 0x13EC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CDA0u, 0x21CDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CDA8u;
label_21cda8:
    // 0x21cda8: 0xae1213dc  sw          $s2, 0x13DC($s0)
    ctx->pc = 0x21cda8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5084), GPR_U32(ctx, 18));
    // 0x21cdac: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CDACu;
    SET_GPR_U32(ctx, 31, 0x21CDB4u);
    ctx->pc = 0x21CDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CDACu;
    // 0x21cdb0: 0x260413dc  addiu       $a0, $s0, 0x13DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5084));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CDACu, 0x21CDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CDB4u;
label_21cdb4:
    // 0x21cdb4: 0xae1213cc  sw          $s2, 0x13CC($s0)
    ctx->pc = 0x21cdb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5068), GPR_U32(ctx, 18));
    // 0x21cdb8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CDB8u;
    SET_GPR_U32(ctx, 31, 0x21CDC0u);
    ctx->pc = 0x21CDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CDB8u;
    // 0x21cdbc: 0x260413cc  addiu       $a0, $s0, 0x13CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5068));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CDB8u, 0x21CDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CDC0u;
label_21cdc0:
    // 0x21cdc0: 0xae1213bc  sw          $s2, 0x13BC($s0)
    ctx->pc = 0x21cdc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5052), GPR_U32(ctx, 18));
    // 0x21cdc4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CDC4u;
    SET_GPR_U32(ctx, 31, 0x21CDCCu);
    ctx->pc = 0x21CDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CDC4u;
    // 0x21cdc8: 0x260413bc  addiu       $a0, $s0, 0x13BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5052));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CDC4u, 0x21CDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CDCCu;
label_21cdcc:
    // 0x21cdcc: 0xae1213ac  sw          $s2, 0x13AC($s0)
    ctx->pc = 0x21cdccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5036), GPR_U32(ctx, 18));
    // 0x21cdd0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CDD0u;
    SET_GPR_U32(ctx, 31, 0x21CDD8u);
    ctx->pc = 0x21CDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CDD0u;
    // 0x21cdd4: 0x260413ac  addiu       $a0, $s0, 0x13AC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5036));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CDD0u, 0x21CDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CDD8u;
label_21cdd8:
    // 0x21cdd8: 0xae12139c  sw          $s2, 0x139C($s0)
    ctx->pc = 0x21cdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5020), GPR_U32(ctx, 18));
    // 0x21cddc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CDDCu;
    SET_GPR_U32(ctx, 31, 0x21CDE4u);
    ctx->pc = 0x21CDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CDDCu;
    // 0x21cde0: 0x2604139c  addiu       $a0, $s0, 0x139C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CDDCu, 0x21CDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CDE4u;
label_21cde4:
    // 0x21cde4: 0xae12138c  sw          $s2, 0x138C($s0)
    ctx->pc = 0x21cde4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5004), GPR_U32(ctx, 18));
    // 0x21cde8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CDE8u;
    SET_GPR_U32(ctx, 31, 0x21CDF0u);
    ctx->pc = 0x21CDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CDE8u;
    // 0x21cdec: 0x2604138c  addiu       $a0, $s0, 0x138C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5004));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CDE8u, 0x21CDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CDF0u;
label_21cdf0:
    // 0x21cdf0: 0xae11137c  sw          $s1, 0x137C($s0)
    ctx->pc = 0x21cdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4988), GPR_U32(ctx, 17));
    // 0x21cdf4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CDF4u;
    SET_GPR_U32(ctx, 31, 0x21CDFCu);
    ctx->pc = 0x21CDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CDF4u;
    // 0x21cdf8: 0x2604137c  addiu       $a0, $s0, 0x137C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4988));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CDF4u, 0x21CDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CDFCu;
label_21cdfc:
    // 0x21cdfc: 0xae14136c  sw          $s4, 0x136C($s0)
    ctx->pc = 0x21cdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4972), GPR_U32(ctx, 20));
    // 0x21ce00: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CE00u;
    SET_GPR_U32(ctx, 31, 0x21CE08u);
    ctx->pc = 0x21CE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CE00u;
    // 0x21ce04: 0x2604136c  addiu       $a0, $s0, 0x136C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4972));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CE00u, 0x21CE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE08u;
label_21ce08:
    // 0x21ce08: 0xae13135c  sw          $s3, 0x135C($s0)
    ctx->pc = 0x21ce08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4956), GPR_U32(ctx, 19));
    // 0x21ce0c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CE0Cu;
    SET_GPR_U32(ctx, 31, 0x21CE14u);
    ctx->pc = 0x21CE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CE0Cu;
    // 0x21ce10: 0x2604135c  addiu       $a0, $s0, 0x135C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4956));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CE0Cu, 0x21CE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE14u;
label_21ce14:
    // 0x21ce14: 0xae1e134c  sw          $fp, 0x134C($s0)
    ctx->pc = 0x21ce14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4940), GPR_U32(ctx, 30));
    // 0x21ce18: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CE18u;
    SET_GPR_U32(ctx, 31, 0x21CE20u);
    ctx->pc = 0x21CE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CE18u;
    // 0x21ce1c: 0x2604134c  addiu       $a0, $s0, 0x134C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4940));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CE18u, 0x21CE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE20u;
label_21ce20:
    // 0x21ce20: 0xae15133c  sw          $s5, 0x133C($s0)
    ctx->pc = 0x21ce20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4924), GPR_U32(ctx, 21));
    // 0x21ce24: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CE24u;
    SET_GPR_U32(ctx, 31, 0x21CE2Cu);
    ctx->pc = 0x21CE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CE24u;
    // 0x21ce28: 0x2604133c  addiu       $a0, $s0, 0x133C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4924));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CE24u, 0x21CE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE2Cu;
label_21ce2c:
    // 0x21ce2c: 0xae11132c  sw          $s1, 0x132C($s0)
    ctx->pc = 0x21ce2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4908), GPR_U32(ctx, 17));
    // 0x21ce30: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CE30u;
    SET_GPR_U32(ctx, 31, 0x21CE38u);
    ctx->pc = 0x21CE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CE30u;
    // 0x21ce34: 0x2604132c  addiu       $a0, $s0, 0x132C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4908));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CE30u, 0x21CE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE38u;
label_21ce38:
    // 0x21ce38: 0xae12131c  sw          $s2, 0x131C($s0)
    ctx->pc = 0x21ce38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4892), GPR_U32(ctx, 18));
    // 0x21ce3c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CE3Cu;
    SET_GPR_U32(ctx, 31, 0x21CE44u);
    ctx->pc = 0x21CE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CE3Cu;
    // 0x21ce40: 0x2604131c  addiu       $a0, $s0, 0x131C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4892));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CE3Cu, 0x21CE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE44u;
label_21ce44:
    // 0x21ce44: 0xae12130c  sw          $s2, 0x130C($s0)
    ctx->pc = 0x21ce44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4876), GPR_U32(ctx, 18));
    // 0x21ce48: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CE48u;
    SET_GPR_U32(ctx, 31, 0x21CE50u);
    ctx->pc = 0x21CE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CE48u;
    // 0x21ce4c: 0x2604130c  addiu       $a0, $s0, 0x130C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4876));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CE48u, 0x21CE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE50u;
label_21ce50:
    // 0x21ce50: 0xae1212fc  sw          $s2, 0x12FC($s0)
    ctx->pc = 0x21ce50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4860), GPR_U32(ctx, 18));
    // 0x21ce54: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CE54u;
    SET_GPR_U32(ctx, 31, 0x21CE5Cu);
    ctx->pc = 0x21CE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CE54u;
    // 0x21ce58: 0x260412fc  addiu       $a0, $s0, 0x12FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4860));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CE54u, 0x21CE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE5Cu;
label_21ce5c:
    // 0x21ce5c: 0xae1212ec  sw          $s2, 0x12EC($s0)
    ctx->pc = 0x21ce5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4844), GPR_U32(ctx, 18));
    // 0x21ce60: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CE60u;
    SET_GPR_U32(ctx, 31, 0x21CE68u);
    ctx->pc = 0x21CE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CE60u;
    // 0x21ce64: 0x260412ec  addiu       $a0, $s0, 0x12EC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4844));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CE60u, 0x21CE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE68u;
label_21ce68:
    // 0x21ce68: 0xae1212dc  sw          $s2, 0x12DC($s0)
    ctx->pc = 0x21ce68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4828), GPR_U32(ctx, 18));
    // 0x21ce6c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CE6Cu;
    SET_GPR_U32(ctx, 31, 0x21CE74u);
    ctx->pc = 0x21CE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CE6Cu;
    // 0x21ce70: 0x260412dc  addiu       $a0, $s0, 0x12DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CE6Cu, 0x21CE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE74u;
label_21ce74:
    // 0x21ce74: 0xae1212cc  sw          $s2, 0x12CC($s0)
    ctx->pc = 0x21ce74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4812), GPR_U32(ctx, 18));
    // 0x21ce78: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CE78u;
    SET_GPR_U32(ctx, 31, 0x21CE80u);
    ctx->pc = 0x21CE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CE78u;
    // 0x21ce7c: 0x260412cc  addiu       $a0, $s0, 0x12CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4812));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CE78u, 0x21CE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE80u;
label_21ce80:
    // 0x21ce80: 0xae1112bc  sw          $s1, 0x12BC($s0)
    ctx->pc = 0x21ce80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4796), GPR_U32(ctx, 17));
    // 0x21ce84: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CE84u;
    SET_GPR_U32(ctx, 31, 0x21CE8Cu);
    ctx->pc = 0x21CE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CE84u;
    // 0x21ce88: 0x260412bc  addiu       $a0, $s0, 0x12BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4796));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CE84u, 0x21CE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE8Cu;
label_21ce8c:
    // 0x21ce8c: 0xae1212ac  sw          $s2, 0x12AC($s0)
    ctx->pc = 0x21ce8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4780), GPR_U32(ctx, 18));
    // 0x21ce90: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CE90u;
    SET_GPR_U32(ctx, 31, 0x21CE98u);
    ctx->pc = 0x21CE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CE90u;
    // 0x21ce94: 0x260412ac  addiu       $a0, $s0, 0x12AC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4780));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CE90u, 0x21CE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE98u;
label_21ce98:
    // 0x21ce98: 0xae12129c  sw          $s2, 0x129C($s0)
    ctx->pc = 0x21ce98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4764), GPR_U32(ctx, 18));
    // 0x21ce9c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CE9Cu;
    SET_GPR_U32(ctx, 31, 0x21CEA4u);
    ctx->pc = 0x21CEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CE9Cu;
    // 0x21cea0: 0x2604129c  addiu       $a0, $s0, 0x129C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CE9Cu, 0x21CEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CEA4u;
label_21cea4:
    // 0x21cea4: 0xae12128c  sw          $s2, 0x128C($s0)
    ctx->pc = 0x21cea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4748), GPR_U32(ctx, 18));
    // 0x21cea8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CEA8u;
    SET_GPR_U32(ctx, 31, 0x21CEB0u);
    ctx->pc = 0x21CEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CEA8u;
    // 0x21ceac: 0x2604128c  addiu       $a0, $s0, 0x128C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4748));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CEA8u, 0x21CEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CEB0u;
label_21ceb0:
    // 0x21ceb0: 0xae11127c  sw          $s1, 0x127C($s0)
    ctx->pc = 0x21ceb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4732), GPR_U32(ctx, 17));
    // 0x21ceb4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CEB4u;
    SET_GPR_U32(ctx, 31, 0x21CEBCu);
    ctx->pc = 0x21CEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CEB4u;
    // 0x21ceb8: 0x2604127c  addiu       $a0, $s0, 0x127C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4732));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CEB4u, 0x21CEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CEBCu;
label_21cebc:
    // 0x21cebc: 0xae14126c  sw          $s4, 0x126C($s0)
    ctx->pc = 0x21cebcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4716), GPR_U32(ctx, 20));
    // 0x21cec0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CEC0u;
    SET_GPR_U32(ctx, 31, 0x21CEC8u);
    ctx->pc = 0x21CEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CEC0u;
    // 0x21cec4: 0x2604126c  addiu       $a0, $s0, 0x126C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4716));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CEC0u, 0x21CEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CEC8u;
label_21cec8:
    // 0x21cec8: 0xae13125c  sw          $s3, 0x125C($s0)
    ctx->pc = 0x21cec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4700), GPR_U32(ctx, 19));
    // 0x21cecc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CECCu;
    SET_GPR_U32(ctx, 31, 0x21CED4u);
    ctx->pc = 0x21CED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CECCu;
    // 0x21ced0: 0x2604125c  addiu       $a0, $s0, 0x125C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4700));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CECCu, 0x21CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CED4u;
label_21ced4:
    // 0x21ced4: 0xae11124c  sw          $s1, 0x124C($s0)
    ctx->pc = 0x21ced4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4684), GPR_U32(ctx, 17));
    // 0x21ced8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CED8u;
    SET_GPR_U32(ctx, 31, 0x21CEE0u);
    ctx->pc = 0x21CEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CED8u;
    // 0x21cedc: 0x2604124c  addiu       $a0, $s0, 0x124C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4684));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CED8u, 0x21CEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CEE0u;
label_21cee0:
    // 0x21cee0: 0xae12123c  sw          $s2, 0x123C($s0)
    ctx->pc = 0x21cee0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4668), GPR_U32(ctx, 18));
    // 0x21cee4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CEE4u;
    SET_GPR_U32(ctx, 31, 0x21CEECu);
    ctx->pc = 0x21CEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CEE4u;
    // 0x21cee8: 0x2604123c  addiu       $a0, $s0, 0x123C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4668));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CEE4u, 0x21CEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CEECu;
label_21ceec:
    // 0x21ceec: 0xae12122c  sw          $s2, 0x122C($s0)
    ctx->pc = 0x21ceecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4652), GPR_U32(ctx, 18));
    // 0x21cef0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CEF0u;
    SET_GPR_U32(ctx, 31, 0x21CEF8u);
    ctx->pc = 0x21CEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CEF0u;
    // 0x21cef4: 0x2604122c  addiu       $a0, $s0, 0x122C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4652));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CEF0u, 0x21CEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CEF8u;
label_21cef8:
    // 0x21cef8: 0xae12121c  sw          $s2, 0x121C($s0)
    ctx->pc = 0x21cef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4636), GPR_U32(ctx, 18));
    // 0x21cefc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CEFCu;
    SET_GPR_U32(ctx, 31, 0x21CF04u);
    ctx->pc = 0x21CF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CEFCu;
    // 0x21cf00: 0x2604121c  addiu       $a0, $s0, 0x121C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4636));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CEFCu, 0x21CF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF04u;
label_21cf04:
    // 0x21cf04: 0xae12120c  sw          $s2, 0x120C($s0)
    ctx->pc = 0x21cf04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4620), GPR_U32(ctx, 18));
    // 0x21cf08: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CF08u;
    SET_GPR_U32(ctx, 31, 0x21CF10u);
    ctx->pc = 0x21CF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CF08u;
    // 0x21cf0c: 0x2604120c  addiu       $a0, $s0, 0x120C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4620));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CF08u, 0x21CF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF10u;
label_21cf10:
    // 0x21cf10: 0xae1211fc  sw          $s2, 0x11FC($s0)
    ctx->pc = 0x21cf10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4604), GPR_U32(ctx, 18));
    // 0x21cf14: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CF14u;
    SET_GPR_U32(ctx, 31, 0x21CF1Cu);
    ctx->pc = 0x21CF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CF14u;
    // 0x21cf18: 0x260411fc  addiu       $a0, $s0, 0x11FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4604));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CF14u, 0x21CF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF1Cu;
label_21cf1c:
    // 0x21cf1c: 0xae1211ec  sw          $s2, 0x11EC($s0)
    ctx->pc = 0x21cf1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4588), GPR_U32(ctx, 18));
    // 0x21cf20: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CF20u;
    SET_GPR_U32(ctx, 31, 0x21CF28u);
    ctx->pc = 0x21CF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CF20u;
    // 0x21cf24: 0x260411ec  addiu       $a0, $s0, 0x11EC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4588));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CF20u, 0x21CF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF28u;
label_21cf28:
    // 0x21cf28: 0xae1111dc  sw          $s1, 0x11DC($s0)
    ctx->pc = 0x21cf28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4572), GPR_U32(ctx, 17));
    // 0x21cf2c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CF2Cu;
    SET_GPR_U32(ctx, 31, 0x21CF34u);
    ctx->pc = 0x21CF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CF2Cu;
    // 0x21cf30: 0x260411dc  addiu       $a0, $s0, 0x11DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CF2Cu, 0x21CF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF34u;
label_21cf34:
    // 0x21cf34: 0xae1211cc  sw          $s2, 0x11CC($s0)
    ctx->pc = 0x21cf34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4556), GPR_U32(ctx, 18));
    // 0x21cf38: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CF38u;
    SET_GPR_U32(ctx, 31, 0x21CF40u);
    ctx->pc = 0x21CF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CF38u;
    // 0x21cf3c: 0x260411cc  addiu       $a0, $s0, 0x11CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4556));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CF38u, 0x21CF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF40u;
label_21cf40:
    // 0x21cf40: 0xae1211bc  sw          $s2, 0x11BC($s0)
    ctx->pc = 0x21cf40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4540), GPR_U32(ctx, 18));
    // 0x21cf44: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CF44u;
    SET_GPR_U32(ctx, 31, 0x21CF4Cu);
    ctx->pc = 0x21CF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CF44u;
    // 0x21cf48: 0x260411bc  addiu       $a0, $s0, 0x11BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4540));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CF44u, 0x21CF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF4Cu;
label_21cf4c:
    // 0x21cf4c: 0xae1211ac  sw          $s2, 0x11AC($s0)
    ctx->pc = 0x21cf4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4524), GPR_U32(ctx, 18));
    // 0x21cf50: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CF50u;
    SET_GPR_U32(ctx, 31, 0x21CF58u);
    ctx->pc = 0x21CF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CF50u;
    // 0x21cf54: 0x260411ac  addiu       $a0, $s0, 0x11AC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4524));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CF50u, 0x21CF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF58u;
label_21cf58:
    // 0x21cf58: 0xae13119c  sw          $s3, 0x119C($s0)
    ctx->pc = 0x21cf58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4508), GPR_U32(ctx, 19));
    // 0x21cf5c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CF5Cu;
    SET_GPR_U32(ctx, 31, 0x21CF64u);
    ctx->pc = 0x21CF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CF5Cu;
    // 0x21cf60: 0x2604119c  addiu       $a0, $s0, 0x119C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4508));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CF5Cu, 0x21CF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF64u;
label_21cf64:
    // 0x21cf64: 0xae1e118c  sw          $fp, 0x118C($s0)
    ctx->pc = 0x21cf64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4492), GPR_U32(ctx, 30));
    // 0x21cf68: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CF68u;
    SET_GPR_U32(ctx, 31, 0x21CF70u);
    ctx->pc = 0x21CF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CF68u;
    // 0x21cf6c: 0x2604118c  addiu       $a0, $s0, 0x118C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4492));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CF68u, 0x21CF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF70u;
label_21cf70:
    // 0x21cf70: 0xae11117c  sw          $s1, 0x117C($s0)
    ctx->pc = 0x21cf70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4476), GPR_U32(ctx, 17));
    // 0x21cf74: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CF74u;
    SET_GPR_U32(ctx, 31, 0x21CF7Cu);
    ctx->pc = 0x21CF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CF74u;
    // 0x21cf78: 0x2604117c  addiu       $a0, $s0, 0x117C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4476));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CF74u, 0x21CF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF7Cu;
label_21cf7c:
    // 0x21cf7c: 0xae12116c  sw          $s2, 0x116C($s0)
    ctx->pc = 0x21cf7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4460), GPR_U32(ctx, 18));
    // 0x21cf80: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CF80u;
    SET_GPR_U32(ctx, 31, 0x21CF88u);
    ctx->pc = 0x21CF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CF80u;
    // 0x21cf84: 0x2604116c  addiu       $a0, $s0, 0x116C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4460));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CF80u, 0x21CF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF88u;
label_21cf88:
    // 0x21cf88: 0xae12115c  sw          $s2, 0x115C($s0)
    ctx->pc = 0x21cf88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4444), GPR_U32(ctx, 18));
    // 0x21cf8c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CF8Cu;
    SET_GPR_U32(ctx, 31, 0x21CF94u);
    ctx->pc = 0x21CF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CF8Cu;
    // 0x21cf90: 0x2604115c  addiu       $a0, $s0, 0x115C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4444));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CF8Cu, 0x21CF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF94u;
label_21cf94:
    // 0x21cf94: 0xae12114c  sw          $s2, 0x114C($s0)
    ctx->pc = 0x21cf94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4428), GPR_U32(ctx, 18));
    // 0x21cf98: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CF98u;
    SET_GPR_U32(ctx, 31, 0x21CFA0u);
    ctx->pc = 0x21CF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CF98u;
    // 0x21cf9c: 0x2604114c  addiu       $a0, $s0, 0x114C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4428));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CF98u, 0x21CFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CFA0u;
label_21cfa0:
    // 0x21cfa0: 0xae12113c  sw          $s2, 0x113C($s0)
    ctx->pc = 0x21cfa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4412), GPR_U32(ctx, 18));
    // 0x21cfa4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CFA4u;
    SET_GPR_U32(ctx, 31, 0x21CFACu);
    ctx->pc = 0x21CFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CFA4u;
    // 0x21cfa8: 0x2604113c  addiu       $a0, $s0, 0x113C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4412));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CFA4u, 0x21CFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CFACu;
label_21cfac:
    // 0x21cfac: 0xae14112c  sw          $s4, 0x112C($s0)
    ctx->pc = 0x21cfacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4396), GPR_U32(ctx, 20));
    // 0x21cfb0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CFB0u;
    SET_GPR_U32(ctx, 31, 0x21CFB8u);
    ctx->pc = 0x21CFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CFB0u;
    // 0x21cfb4: 0x2604112c  addiu       $a0, $s0, 0x112C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CFB0u, 0x21CFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CFB8u;
label_21cfb8:
    // 0x21cfb8: 0xae15111c  sw          $s5, 0x111C($s0)
    ctx->pc = 0x21cfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4380), GPR_U32(ctx, 21));
    // 0x21cfbc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CFBCu;
    SET_GPR_U32(ctx, 31, 0x21CFC4u);
    ctx->pc = 0x21CFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CFBCu;
    // 0x21cfc0: 0x2604111c  addiu       $a0, $s0, 0x111C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4380));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CFBCu, 0x21CFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CFC4u;
label_21cfc4:
    // 0x21cfc4: 0xae11110c  sw          $s1, 0x110C($s0)
    ctx->pc = 0x21cfc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4364), GPR_U32(ctx, 17));
    // 0x21cfc8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CFC8u;
    SET_GPR_U32(ctx, 31, 0x21CFD0u);
    ctx->pc = 0x21CFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CFC8u;
    // 0x21cfcc: 0x2604110c  addiu       $a0, $s0, 0x110C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CFC8u, 0x21CFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CFD0u;
label_21cfd0:
    // 0x21cfd0: 0xae1210fc  sw          $s2, 0x10FC($s0)
    ctx->pc = 0x21cfd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4348), GPR_U32(ctx, 18));
    // 0x21cfd4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CFD4u;
    SET_GPR_U32(ctx, 31, 0x21CFDCu);
    ctx->pc = 0x21CFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CFD4u;
    // 0x21cfd8: 0x260410fc  addiu       $a0, $s0, 0x10FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4348));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CFD4u, 0x21CFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CFDCu;
label_21cfdc:
    // 0x21cfdc: 0xae1210ec  sw          $s2, 0x10EC($s0)
    ctx->pc = 0x21cfdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4332), GPR_U32(ctx, 18));
    // 0x21cfe0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CFE0u;
    SET_GPR_U32(ctx, 31, 0x21CFE8u);
    ctx->pc = 0x21CFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CFE0u;
    // 0x21cfe4: 0x260410ec  addiu       $a0, $s0, 0x10EC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4332));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CFE0u, 0x21CFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CFE8u;
label_21cfe8:
    // 0x21cfe8: 0xae1210dc  sw          $s2, 0x10DC($s0)
    ctx->pc = 0x21cfe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4316), GPR_U32(ctx, 18));
    // 0x21cfec: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CFECu;
    SET_GPR_U32(ctx, 31, 0x21CFF4u);
    ctx->pc = 0x21CFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CFECu;
    // 0x21cff0: 0x260410dc  addiu       $a0, $s0, 0x10DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4316));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CFECu, 0x21CFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CFF4u;
label_21cff4:
    // 0x21cff4: 0xae1210cc  sw          $s2, 0x10CC($s0)
    ctx->pc = 0x21cff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4300), GPR_U32(ctx, 18));
    // 0x21cff8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21CFF8u;
    SET_GPR_U32(ctx, 31, 0x21D000u);
    ctx->pc = 0x21CFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CFF8u;
    // 0x21cffc: 0x260410cc  addiu       $a0, $s0, 0x10CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21CFF8u, 0x21D000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D000u;
label_21d000:
    // 0x21d000: 0xae1110bc  sw          $s1, 0x10BC($s0)
    ctx->pc = 0x21d000u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4284), GPR_U32(ctx, 17));
    // 0x21d004: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D004u;
    SET_GPR_U32(ctx, 31, 0x21D00Cu);
    ctx->pc = 0x21D008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D004u;
    // 0x21d008: 0x260410bc  addiu       $a0, $s0, 0x10BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D004u, 0x21D00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D00Cu;
label_21d00c:
    // 0x21d00c: 0xae1210ac  sw          $s2, 0x10AC($s0)
    ctx->pc = 0x21d00cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4268), GPR_U32(ctx, 18));
    // 0x21d010: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D010u;
    SET_GPR_U32(ctx, 31, 0x21D018u);
    ctx->pc = 0x21D014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D010u;
    // 0x21d014: 0x260410ac  addiu       $a0, $s0, 0x10AC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4268));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D010u, 0x21D018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D018u;
label_21d018:
    // 0x21d018: 0xae12109c  sw          $s2, 0x109C($s0)
    ctx->pc = 0x21d018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4252), GPR_U32(ctx, 18));
    // 0x21d01c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D01Cu;
    SET_GPR_U32(ctx, 31, 0x21D024u);
    ctx->pc = 0x21D020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D01Cu;
    // 0x21d020: 0x2604109c  addiu       $a0, $s0, 0x109C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D01Cu, 0x21D024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D024u;
label_21d024:
    // 0x21d024: 0xae12108c  sw          $s2, 0x108C($s0)
    ctx->pc = 0x21d024u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4236), GPR_U32(ctx, 18));
    // 0x21d028: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D028u;
    SET_GPR_U32(ctx, 31, 0x21D030u);
    ctx->pc = 0x21D02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D028u;
    // 0x21d02c: 0x2604108c  addiu       $a0, $s0, 0x108C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D028u, 0x21D030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D030u;
label_21d030:
    // 0x21d030: 0xae12107c  sw          $s2, 0x107C($s0)
    ctx->pc = 0x21d030u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4220), GPR_U32(ctx, 18));
    // 0x21d034: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D034u;
    SET_GPR_U32(ctx, 31, 0x21D03Cu);
    ctx->pc = 0x21D038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D034u;
    // 0x21d038: 0x2604107c  addiu       $a0, $s0, 0x107C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D034u, 0x21D03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D03Cu;
label_21d03c:
    // 0x21d03c: 0xae11106c  sw          $s1, 0x106C($s0)
    ctx->pc = 0x21d03cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4204), GPR_U32(ctx, 17));
    // 0x21d040: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D040u;
    SET_GPR_U32(ctx, 31, 0x21D048u);
    ctx->pc = 0x21D044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D040u;
    // 0x21d044: 0x2604106c  addiu       $a0, $s0, 0x106C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D040u, 0x21D048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D048u;
label_21d048:
    // 0x21d048: 0xae12105c  sw          $s2, 0x105C($s0)
    ctx->pc = 0x21d048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4188), GPR_U32(ctx, 18));
    // 0x21d04c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D04Cu;
    SET_GPR_U32(ctx, 31, 0x21D054u);
    ctx->pc = 0x21D050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D04Cu;
    // 0x21d050: 0x2604105c  addiu       $a0, $s0, 0x105C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D04Cu, 0x21D054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D054u;
label_21d054:
    // 0x21d054: 0xae12104c  sw          $s2, 0x104C($s0)
    ctx->pc = 0x21d054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4172), GPR_U32(ctx, 18));
    // 0x21d058: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D058u;
    SET_GPR_U32(ctx, 31, 0x21D060u);
    ctx->pc = 0x21D05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D058u;
    // 0x21d05c: 0x2604104c  addiu       $a0, $s0, 0x104C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D058u, 0x21D060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D060u;
label_21d060:
    // 0x21d060: 0xae14103c  sw          $s4, 0x103C($s0)
    ctx->pc = 0x21d060u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4156), GPR_U32(ctx, 20));
    // 0x21d064: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D064u;
    SET_GPR_U32(ctx, 31, 0x21D06Cu);
    ctx->pc = 0x21D068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D064u;
    // 0x21d068: 0x2604103c  addiu       $a0, $s0, 0x103C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D064u, 0x21D06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D06Cu;
label_21d06c:
    // 0x21d06c: 0xae13102c  sw          $s3, 0x102C($s0)
    ctx->pc = 0x21d06cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4140), GPR_U32(ctx, 19));
    // 0x21d070: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D070u;
    SET_GPR_U32(ctx, 31, 0x21D078u);
    ctx->pc = 0x21D074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D070u;
    // 0x21d074: 0x2604102c  addiu       $a0, $s0, 0x102C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D070u, 0x21D078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D078u;
label_21d078:
    // 0x21d078: 0xae1e101c  sw          $fp, 0x101C($s0)
    ctx->pc = 0x21d078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4124), GPR_U32(ctx, 30));
    // 0x21d07c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D07Cu;
    SET_GPR_U32(ctx, 31, 0x21D084u);
    ctx->pc = 0x21D080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D07Cu;
    // 0x21d080: 0x2604101c  addiu       $a0, $s0, 0x101C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D07Cu, 0x21D084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D084u;
label_21d084:
    // 0x21d084: 0xae11100c  sw          $s1, 0x100C($s0)
    ctx->pc = 0x21d084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4108), GPR_U32(ctx, 17));
    // 0x21d088: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D088u;
    SET_GPR_U32(ctx, 31, 0x21D090u);
    ctx->pc = 0x21D08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D088u;
    // 0x21d08c: 0x2604100c  addiu       $a0, $s0, 0x100C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D088u, 0x21D090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D090u;
label_21d090:
    // 0x21d090: 0xae110ffc  sw          $s1, 0xFFC($s0)
    ctx->pc = 0x21d090u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4092), GPR_U32(ctx, 17));
    // 0x21d094: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D094u;
    SET_GPR_U32(ctx, 31, 0x21D09Cu);
    ctx->pc = 0x21D098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D094u;
    // 0x21d098: 0x26040ffc  addiu       $a0, $s0, 0xFFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4092));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D094u, 0x21D09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D09Cu;
label_21d09c:
    // 0x21d09c: 0xae110fec  sw          $s1, 0xFEC($s0)
    ctx->pc = 0x21d09cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4076), GPR_U32(ctx, 17));
    // 0x21d0a0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D0A0u;
    SET_GPR_U32(ctx, 31, 0x21D0A8u);
    ctx->pc = 0x21D0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D0A0u;
    // 0x21d0a4: 0x26040fec  addiu       $a0, $s0, 0xFEC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4076));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D0A0u, 0x21D0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D0A8u;
label_21d0a8:
    // 0x21d0a8: 0xae110fdc  sw          $s1, 0xFDC($s0)
    ctx->pc = 0x21d0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4060), GPR_U32(ctx, 17));
    // 0x21d0ac: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D0ACu;
    SET_GPR_U32(ctx, 31, 0x21D0B4u);
    ctx->pc = 0x21D0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D0ACu;
    // 0x21d0b0: 0x26040fdc  addiu       $a0, $s0, 0xFDC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4060));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D0ACu, 0x21D0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D0B4u;
label_21d0b4:
    // 0x21d0b4: 0xae110fcc  sw          $s1, 0xFCC($s0)
    ctx->pc = 0x21d0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4044), GPR_U32(ctx, 17));
    // 0x21d0b8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D0B8u;
    SET_GPR_U32(ctx, 31, 0x21D0C0u);
    ctx->pc = 0x21D0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D0B8u;
    // 0x21d0bc: 0x26040fcc  addiu       $a0, $s0, 0xFCC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4044));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D0B8u, 0x21D0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D0C0u;
label_21d0c0:
    // 0x21d0c0: 0xae110fbc  sw          $s1, 0xFBC($s0)
    ctx->pc = 0x21d0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4028), GPR_U32(ctx, 17));
    // 0x21d0c4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D0C4u;
    SET_GPR_U32(ctx, 31, 0x21D0CCu);
    ctx->pc = 0x21D0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D0C4u;
    // 0x21d0c8: 0x26040fbc  addiu       $a0, $s0, 0xFBC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D0C4u, 0x21D0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D0CCu;
label_21d0cc:
    // 0x21d0cc: 0xae110fac  sw          $s1, 0xFAC($s0)
    ctx->pc = 0x21d0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4012), GPR_U32(ctx, 17));
    // 0x21d0d0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D0D0u;
    SET_GPR_U32(ctx, 31, 0x21D0D8u);
    ctx->pc = 0x21D0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D0D0u;
    // 0x21d0d4: 0x26040fac  addiu       $a0, $s0, 0xFAC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4012));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D0D0u, 0x21D0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D0D8u;
label_21d0d8:
    // 0x21d0d8: 0xae110f9c  sw          $s1, 0xF9C($s0)
    ctx->pc = 0x21d0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3996), GPR_U32(ctx, 17));
    // 0x21d0dc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D0DCu;
    SET_GPR_U32(ctx, 31, 0x21D0E4u);
    ctx->pc = 0x21D0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D0DCu;
    // 0x21d0e0: 0x26040f9c  addiu       $a0, $s0, 0xF9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3996));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D0DCu, 0x21D0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D0E4u;
label_21d0e4:
    // 0x21d0e4: 0xae120f8c  sw          $s2, 0xF8C($s0)
    ctx->pc = 0x21d0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3980), GPR_U32(ctx, 18));
    // 0x21d0e8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D0E8u;
    SET_GPR_U32(ctx, 31, 0x21D0F0u);
    ctx->pc = 0x21D0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D0E8u;
    // 0x21d0ec: 0x26040f8c  addiu       $a0, $s0, 0xF8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3980));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D0E8u, 0x21D0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D0F0u;
label_21d0f0:
    // 0x21d0f0: 0xae120f7c  sw          $s2, 0xF7C($s0)
    ctx->pc = 0x21d0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3964), GPR_U32(ctx, 18));
    // 0x21d0f4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D0F4u;
    SET_GPR_U32(ctx, 31, 0x21D0FCu);
    ctx->pc = 0x21D0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D0F4u;
    // 0x21d0f8: 0x26040f7c  addiu       $a0, $s0, 0xF7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3964));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D0F4u, 0x21D0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D0FCu;
label_21d0fc:
    // 0x21d0fc: 0xae110f6c  sw          $s1, 0xF6C($s0)
    ctx->pc = 0x21d0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3948), GPR_U32(ctx, 17));
    // 0x21d100: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D100u;
    SET_GPR_U32(ctx, 31, 0x21D108u);
    ctx->pc = 0x21D104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D100u;
    // 0x21d104: 0x26040f6c  addiu       $a0, $s0, 0xF6C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D100u, 0x21D108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D108u;
label_21d108:
    // 0x21d108: 0xae120f5c  sw          $s2, 0xF5C($s0)
    ctx->pc = 0x21d108u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3932), GPR_U32(ctx, 18));
    // 0x21d10c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D10Cu;
    SET_GPR_U32(ctx, 31, 0x21D114u);
    ctx->pc = 0x21D110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D10Cu;
    // 0x21d110: 0x26040f5c  addiu       $a0, $s0, 0xF5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3932));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D10Cu, 0x21D114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D114u;
label_21d114:
    // 0x21d114: 0xae120f4c  sw          $s2, 0xF4C($s0)
    ctx->pc = 0x21d114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3916), GPR_U32(ctx, 18));
    // 0x21d118: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D118u;
    SET_GPR_U32(ctx, 31, 0x21D120u);
    ctx->pc = 0x21D11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D118u;
    // 0x21d11c: 0x26040f4c  addiu       $a0, $s0, 0xF4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3916));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D118u, 0x21D120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D120u;
label_21d120:
    // 0x21d120: 0xae140f3c  sw          $s4, 0xF3C($s0)
    ctx->pc = 0x21d120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3900), GPR_U32(ctx, 20));
    // 0x21d124: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D124u;
    SET_GPR_U32(ctx, 31, 0x21D12Cu);
    ctx->pc = 0x21D128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D124u;
    // 0x21d128: 0x26040f3c  addiu       $a0, $s0, 0xF3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3900));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D124u, 0x21D12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D12Cu;
label_21d12c:
    // 0x21d12c: 0xae150f2c  sw          $s5, 0xF2C($s0)
    ctx->pc = 0x21d12cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3884), GPR_U32(ctx, 21));
    // 0x21d130: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D130u;
    SET_GPR_U32(ctx, 31, 0x21D138u);
    ctx->pc = 0x21D134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D130u;
    // 0x21d134: 0x26040f2c  addiu       $a0, $s0, 0xF2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3884));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D130u, 0x21D138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D138u;
label_21d138:
    // 0x21d138: 0x3c150034  lui         $s5, 0x34
    ctx->pc = 0x21d138u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)52 << 16));
    // 0x21d13c: 0xae110f1c  sw          $s1, 0xF1C($s0)
    ctx->pc = 0x21d13cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3868), GPR_U32(ctx, 17));
    // 0x21d140: 0x26040f1c  addiu       $a0, $s0, 0xF1C
    ctx->pc = 0x21d140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3868));
    // 0x21d144: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D144u;
    SET_GPR_U32(ctx, 31, 0x21D14Cu);
    ctx->pc = 0x21D148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D144u;
    // 0x21d148: 0x26b563f0  addiu       $s5, $s5, 0x63F0 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 25584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D144u, 0x21D14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D14Cu;
label_21d14c:
    // 0x21d14c: 0x26be0048  addiu       $fp, $s5, 0x48
    ctx->pc = 0x21d14cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 21), 72));
    // 0x21d150: 0xae120f0c  sw          $s2, 0xF0C($s0)
    ctx->pc = 0x21d150u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3852), GPR_U32(ctx, 18));
    // 0x21d154: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D154u;
    SET_GPR_U32(ctx, 31, 0x21D15Cu);
    ctx->pc = 0x21D158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D154u;
    // 0x21d158: 0x26040f0c  addiu       $a0, $s0, 0xF0C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3852));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D154u, 0x21D15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D15Cu;
label_21d15c:
    // 0x21d15c: 0xae120efc  sw          $s2, 0xEFC($s0)
    ctx->pc = 0x21d15cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3836), GPR_U32(ctx, 18));
    // 0x21d160: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D160u;
    SET_GPR_U32(ctx, 31, 0x21D168u);
    ctx->pc = 0x21D164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D160u;
    // 0x21d164: 0x26040efc  addiu       $a0, $s0, 0xEFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3836));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D160u, 0x21D168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D168u;
label_21d168:
    // 0x21d168: 0xae120eec  sw          $s2, 0xEEC($s0)
    ctx->pc = 0x21d168u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3820), GPR_U32(ctx, 18));
    // 0x21d16c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D16Cu;
    SET_GPR_U32(ctx, 31, 0x21D174u);
    ctx->pc = 0x21D170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D16Cu;
    // 0x21d170: 0x26040eec  addiu       $a0, $s0, 0xEEC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3820));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D16Cu, 0x21D174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D174u;
label_21d174:
    // 0x21d174: 0xae120edc  sw          $s2, 0xEDC($s0)
    ctx->pc = 0x21d174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3804), GPR_U32(ctx, 18));
    // 0x21d178: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D178u;
    SET_GPR_U32(ctx, 31, 0x21D180u);
    ctx->pc = 0x21D17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D178u;
    // 0x21d17c: 0x26040edc  addiu       $a0, $s0, 0xEDC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3804));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D178u, 0x21D180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D180u;
label_21d180:
    // 0x21d180: 0xae110ecc  sw          $s1, 0xECC($s0)
    ctx->pc = 0x21d180u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3788), GPR_U32(ctx, 17));
    // 0x21d184: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D184u;
    SET_GPR_U32(ctx, 31, 0x21D18Cu);
    ctx->pc = 0x21D188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D184u;
    // 0x21d188: 0x26040ecc  addiu       $a0, $s0, 0xECC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3788));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D184u, 0x21D18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D18Cu;
label_21d18c:
    // 0x21d18c: 0xae120ebc  sw          $s2, 0xEBC($s0)
    ctx->pc = 0x21d18cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3772), GPR_U32(ctx, 18));
    // 0x21d190: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D190u;
    SET_GPR_U32(ctx, 31, 0x21D198u);
    ctx->pc = 0x21D194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D190u;
    // 0x21d194: 0x26040ebc  addiu       $a0, $s0, 0xEBC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3772));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D190u, 0x21D198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D198u;
label_21d198:
    // 0x21d198: 0xae120eac  sw          $s2, 0xEAC($s0)
    ctx->pc = 0x21d198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3756), GPR_U32(ctx, 18));
    // 0x21d19c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D19Cu;
    SET_GPR_U32(ctx, 31, 0x21D1A4u);
    ctx->pc = 0x21D1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D19Cu;
    // 0x21d1a0: 0x26040eac  addiu       $a0, $s0, 0xEAC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3756));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D19Cu, 0x21D1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D1A4u;
label_21d1a4:
    // 0x21d1a4: 0xae120e9c  sw          $s2, 0xE9C($s0)
    ctx->pc = 0x21d1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3740), GPR_U32(ctx, 18));
    // 0x21d1a8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D1A8u;
    SET_GPR_U32(ctx, 31, 0x21D1B0u);
    ctx->pc = 0x21D1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D1A8u;
    // 0x21d1ac: 0x26040e9c  addiu       $a0, $s0, 0xE9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3740));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D1A8u, 0x21D1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D1B0u;
label_21d1b0:
    // 0x21d1b0: 0xae120e8c  sw          $s2, 0xE8C($s0)
    ctx->pc = 0x21d1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3724), GPR_U32(ctx, 18));
    // 0x21d1b4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D1B4u;
    SET_GPR_U32(ctx, 31, 0x21D1BCu);
    ctx->pc = 0x21D1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D1B4u;
    // 0x21d1b8: 0x26040e8c  addiu       $a0, $s0, 0xE8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3724));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D1B4u, 0x21D1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D1BCu;
label_21d1bc:
    // 0x21d1bc: 0xae140e7c  sw          $s4, 0xE7C($s0)
    ctx->pc = 0x21d1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3708), GPR_U32(ctx, 20));
    // 0x21d1c0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D1C0u;
    SET_GPR_U32(ctx, 31, 0x21D1C8u);
    ctx->pc = 0x21D1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D1C0u;
    // 0x21d1c4: 0x26040e7c  addiu       $a0, $s0, 0xE7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3708));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D1C0u, 0x21D1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D1C8u;
label_21d1c8:
    // 0x21d1c8: 0x3c140034  lui         $s4, 0x34
    ctx->pc = 0x21d1c8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)52 << 16));
    // 0x21d1cc: 0xae130e6c  sw          $s3, 0xE6C($s0)
    ctx->pc = 0x21d1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3692), GPR_U32(ctx, 19));
    // 0x21d1d0: 0x26040e6c  addiu       $a0, $s0, 0xE6C
    ctx->pc = 0x21d1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3692));
    // 0x21d1d4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D1D4u;
    SET_GPR_U32(ctx, 31, 0x21D1DCu);
    ctx->pc = 0x21D1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D1D4u;
    // 0x21d1d8: 0x26946568  addiu       $s4, $s4, 0x6568 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 25960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D1D4u, 0x21D1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D1DCu;
label_21d1dc:
    // 0x21d1dc: 0xae110e5c  sw          $s1, 0xE5C($s0)
    ctx->pc = 0x21d1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3676), GPR_U32(ctx, 17));
    // 0x21d1e0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D1E0u;
    SET_GPR_U32(ctx, 31, 0x21D1E8u);
    ctx->pc = 0x21D1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D1E0u;
    // 0x21d1e4: 0x26040e5c  addiu       $a0, $s0, 0xE5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3676));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D1E0u, 0x21D1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D1E8u;
label_21d1e8:
    // 0x21d1e8: 0xae120e4c  sw          $s2, 0xE4C($s0)
    ctx->pc = 0x21d1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3660), GPR_U32(ctx, 18));
    // 0x21d1ec: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D1ECu;
    SET_GPR_U32(ctx, 31, 0x21D1F4u);
    ctx->pc = 0x21D1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D1ECu;
    // 0x21d1f0: 0x26040e4c  addiu       $a0, $s0, 0xE4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D1ECu, 0x21D1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D1F4u;
label_21d1f4:
    // 0x21d1f4: 0xae120e3c  sw          $s2, 0xE3C($s0)
    ctx->pc = 0x21d1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3644), GPR_U32(ctx, 18));
    // 0x21d1f8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D1F8u;
    SET_GPR_U32(ctx, 31, 0x21D200u);
    ctx->pc = 0x21D1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D1F8u;
    // 0x21d1fc: 0x26040e3c  addiu       $a0, $s0, 0xE3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3644));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D1F8u, 0x21D200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D200u;
label_21d200:
    // 0x21d200: 0xae120e2c  sw          $s2, 0xE2C($s0)
    ctx->pc = 0x21d200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3628), GPR_U32(ctx, 18));
    // 0x21d204: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D204u;
    SET_GPR_U32(ctx, 31, 0x21D20Cu);
    ctx->pc = 0x21D208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D204u;
    // 0x21d208: 0x26040e2c  addiu       $a0, $s0, 0xE2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3628));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D204u, 0x21D20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D20Cu;
label_21d20c:
    // 0x21d20c: 0xae120e1c  sw          $s2, 0xE1C($s0)
    ctx->pc = 0x21d20cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3612), GPR_U32(ctx, 18));
    // 0x21d210: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D210u;
    SET_GPR_U32(ctx, 31, 0x21D218u);
    ctx->pc = 0x21D214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D210u;
    // 0x21d214: 0x26040e1c  addiu       $a0, $s0, 0xE1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D210u, 0x21D218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D218u;
label_21d218:
    // 0x21d218: 0xae120e0c  sw          $s2, 0xE0C($s0)
    ctx->pc = 0x21d218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3596), GPR_U32(ctx, 18));
    // 0x21d21c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D21Cu;
    SET_GPR_U32(ctx, 31, 0x21D224u);
    ctx->pc = 0x21D220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D21Cu;
    // 0x21d220: 0x26040e0c  addiu       $a0, $s0, 0xE0C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D21Cu, 0x21D224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D224u;
label_21d224:
    // 0x21d224: 0xae120dfc  sw          $s2, 0xDFC($s0)
    ctx->pc = 0x21d224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3580), GPR_U32(ctx, 18));
    // 0x21d228: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D228u;
    SET_GPR_U32(ctx, 31, 0x21D230u);
    ctx->pc = 0x21D22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D228u;
    // 0x21d22c: 0x26040dfc  addiu       $a0, $s0, 0xDFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3580));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D228u, 0x21D230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D230u;
label_21d230:
    // 0x21d230: 0xae130dec  sw          $s3, 0xDEC($s0)
    ctx->pc = 0x21d230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3564), GPR_U32(ctx, 19));
    // 0x21d234: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D234u;
    SET_GPR_U32(ctx, 31, 0x21D23Cu);
    ctx->pc = 0x21D238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D234u;
    // 0x21d238: 0x26040dec  addiu       $a0, $s0, 0xDEC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3564));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D234u, 0x21D23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D23Cu;
label_21d23c:
    // 0x21d23c: 0xae110ddc  sw          $s1, 0xDDC($s0)
    ctx->pc = 0x21d23cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3548), GPR_U32(ctx, 17));
    // 0x21d240: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D240u;
    SET_GPR_U32(ctx, 31, 0x21D248u);
    ctx->pc = 0x21D244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D240u;
    // 0x21d244: 0x26040ddc  addiu       $a0, $s0, 0xDDC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3548));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D240u, 0x21D248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D248u;
label_21d248:
    // 0x21d248: 0xae140dcc  sw          $s4, 0xDCC($s0)
    ctx->pc = 0x21d248u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3532), GPR_U32(ctx, 20));
    // 0x21d24c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D24Cu;
    SET_GPR_U32(ctx, 31, 0x21D254u);
    ctx->pc = 0x21D250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D24Cu;
    // 0x21d250: 0x26040dcc  addiu       $a0, $s0, 0xDCC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3532));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D24Cu, 0x21D254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D254u;
label_21d254:
    // 0x21d254: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21d254u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21d258: 0x260e0db4  addiu       $t6, $s0, 0xDB4
    ctx->pc = 0x21d258u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3508));
    // 0x21d25c: 0x25ef6230  addiu       $t7, $t7, 0x6230
    ctx->pc = 0x21d25cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25136));
    // 0x21d260: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x21d260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d264: 0xae0f0db4  sw          $t7, 0xDB4($s0)
    ctx->pc = 0x21d264u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3508), GPR_U32(ctx, 15));
    // 0x21d268: 0x25ef0050  addiu       $t7, $t7, 0x50
    ctx->pc = 0x21d268u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 80));
    // 0x21d26c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D26Cu;
    SET_GPR_U32(ctx, 31, 0x21D274u);
    ctx->pc = 0x21D270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D26Cu;
    // 0x21d270: 0xadcf0010  sw          $t7, 0x10($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D26Cu, 0x21D274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D274u;
label_21d274:
    // 0x21d274: 0xae130da4  sw          $s3, 0xDA4($s0)
    ctx->pc = 0x21d274u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3492), GPR_U32(ctx, 19));
    // 0x21d278: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D278u;
    SET_GPR_U32(ctx, 31, 0x21D280u);
    ctx->pc = 0x21D27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D278u;
    // 0x21d27c: 0x26040da4  addiu       $a0, $s0, 0xDA4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3492));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D278u, 0x21D280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D280u;
label_21d280:
    // 0x21d280: 0xae110d94  sw          $s1, 0xD94($s0)
    ctx->pc = 0x21d280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3476), GPR_U32(ctx, 17));
    // 0x21d284: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D284u;
    SET_GPR_U32(ctx, 31, 0x21D28Cu);
    ctx->pc = 0x21D288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D284u;
    // 0x21d288: 0x26040d94  addiu       $a0, $s0, 0xD94 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3476));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D284u, 0x21D28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D28Cu;
label_21d28c:
    // 0x21d28c: 0xc086aa0  jal         func_21AA80
    ctx->pc = 0x21D28Cu;
    SET_GPR_U32(ctx, 31, 0x21D294u);
    ctx->pc = 0x21D290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D28Cu;
    // 0x21d290: 0x26040d78  addiu       $a0, $s0, 0xD78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21AA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21AA80u, 0x21D28Cu, 0x21D294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D294u;
label_21d294:
    // 0x21d294: 0xae110d68  sw          $s1, 0xD68($s0)
    ctx->pc = 0x21d294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3432), GPR_U32(ctx, 17));
    // 0x21d298: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D298u;
    SET_GPR_U32(ctx, 31, 0x21D2A0u);
    ctx->pc = 0x21D29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D298u;
    // 0x21d29c: 0x26040d68  addiu       $a0, $s0, 0xD68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D298u, 0x21D2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D2A0u;
label_21d2a0:
    // 0x21d2a0: 0xae130d58  sw          $s3, 0xD58($s0)
    ctx->pc = 0x21d2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3416), GPR_U32(ctx, 19));
    // 0x21d2a4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D2A4u;
    SET_GPR_U32(ctx, 31, 0x21D2ACu);
    ctx->pc = 0x21D2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D2A4u;
    // 0x21d2a8: 0x26040d58  addiu       $a0, $s0, 0xD58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D2A4u, 0x21D2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D2ACu;
label_21d2ac:
    // 0x21d2ac: 0xae130d48  sw          $s3, 0xD48($s0)
    ctx->pc = 0x21d2acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3400), GPR_U32(ctx, 19));
    // 0x21d2b0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D2B0u;
    SET_GPR_U32(ctx, 31, 0x21D2B8u);
    ctx->pc = 0x21D2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D2B0u;
    // 0x21d2b4: 0x26040d48  addiu       $a0, $s0, 0xD48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D2B0u, 0x21D2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D2B8u;
label_21d2b8:
    // 0x21d2b8: 0xae130d38  sw          $s3, 0xD38($s0)
    ctx->pc = 0x21d2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3384), GPR_U32(ctx, 19));
    // 0x21d2bc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D2BCu;
    SET_GPR_U32(ctx, 31, 0x21D2C4u);
    ctx->pc = 0x21D2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D2BCu;
    // 0x21d2c0: 0x26040d38  addiu       $a0, $s0, 0xD38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D2BCu, 0x21D2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D2C4u;
label_21d2c4:
    // 0x21d2c4: 0xae130d28  sw          $s3, 0xD28($s0)
    ctx->pc = 0x21d2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3368), GPR_U32(ctx, 19));
    // 0x21d2c8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D2C8u;
    SET_GPR_U32(ctx, 31, 0x21D2D0u);
    ctx->pc = 0x21D2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D2C8u;
    // 0x21d2cc: 0x26040d28  addiu       $a0, $s0, 0xD28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D2C8u, 0x21D2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D2D0u;
label_21d2d0:
    // 0x21d2d0: 0xae130d18  sw          $s3, 0xD18($s0)
    ctx->pc = 0x21d2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3352), GPR_U32(ctx, 19));
    // 0x21d2d4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D2D4u;
    SET_GPR_U32(ctx, 31, 0x21D2DCu);
    ctx->pc = 0x21D2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D2D4u;
    // 0x21d2d8: 0x26040d18  addiu       $a0, $s0, 0xD18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D2D4u, 0x21D2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D2DCu;
label_21d2dc:
    // 0x21d2dc: 0x3c130034  lui         $s3, 0x34
    ctx->pc = 0x21d2dcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)52 << 16));
    // 0x21d2e0: 0xae110d08  sw          $s1, 0xD08($s0)
    ctx->pc = 0x21d2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3336), GPR_U32(ctx, 17));
    // 0x21d2e4: 0x26040d08  addiu       $a0, $s0, 0xD08
    ctx->pc = 0x21d2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3336));
    // 0x21d2e8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D2E8u;
    SET_GPR_U32(ctx, 31, 0x21D2F0u);
    ctx->pc = 0x21D2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D2E8u;
    // 0x21d2ec: 0x26736290  addiu       $s3, $s3, 0x6290 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 25232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D2E8u, 0x21D2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D2F0u;
label_21d2f0:
    // 0x21d2f0: 0x2674004c  addiu       $s4, $s3, 0x4C
    ctx->pc = 0x21d2f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
    // 0x21d2f4: 0xae130cf0  sw          $s3, 0xCF0($s0)
    ctx->pc = 0x21d2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3312), GPR_U32(ctx, 19));
    // 0x21d2f8: 0x260f0cf0  addiu       $t7, $s0, 0xCF0
    ctx->pc = 0x21d2f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3312));
    // 0x21d2fc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d300: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D300u;
    SET_GPR_U32(ctx, 31, 0x21D308u);
    ctx->pc = 0x21D304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D300u;
    // 0x21d304: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D300u, 0x21D308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D308u;
label_21d308:
    // 0x21d308: 0xae130cd8  sw          $s3, 0xCD8($s0)
    ctx->pc = 0x21d308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3288), GPR_U32(ctx, 19));
    // 0x21d30c: 0x260f0cd8  addiu       $t7, $s0, 0xCD8
    ctx->pc = 0x21d30cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3288));
    // 0x21d310: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d314: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D314u;
    SET_GPR_U32(ctx, 31, 0x21D31Cu);
    ctx->pc = 0x21D318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D314u;
    // 0x21d318: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D314u, 0x21D31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D31Cu;
label_21d31c:
    // 0x21d31c: 0xae130cc0  sw          $s3, 0xCC0($s0)
    ctx->pc = 0x21d31cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3264), GPR_U32(ctx, 19));
    // 0x21d320: 0x260f0cc0  addiu       $t7, $s0, 0xCC0
    ctx->pc = 0x21d320u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3264));
    // 0x21d324: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d328: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D328u;
    SET_GPR_U32(ctx, 31, 0x21D330u);
    ctx->pc = 0x21D32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D328u;
    // 0x21d32c: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D328u, 0x21D330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D330u;
label_21d330:
    // 0x21d330: 0xae130ca8  sw          $s3, 0xCA8($s0)
    ctx->pc = 0x21d330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3240), GPR_U32(ctx, 19));
    // 0x21d334: 0x260f0ca8  addiu       $t7, $s0, 0xCA8
    ctx->pc = 0x21d334u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3240));
    // 0x21d338: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d33c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D33Cu;
    SET_GPR_U32(ctx, 31, 0x21D344u);
    ctx->pc = 0x21D340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D33Cu;
    // 0x21d340: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D33Cu, 0x21D344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D344u;
label_21d344:
    // 0x21d344: 0xae130c90  sw          $s3, 0xC90($s0)
    ctx->pc = 0x21d344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3216), GPR_U32(ctx, 19));
    // 0x21d348: 0x260f0c90  addiu       $t7, $s0, 0xC90
    ctx->pc = 0x21d348u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3216));
    // 0x21d34c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d350: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D350u;
    SET_GPR_U32(ctx, 31, 0x21D358u);
    ctx->pc = 0x21D354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D350u;
    // 0x21d354: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D350u, 0x21D358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D358u;
label_21d358:
    // 0x21d358: 0xae130c78  sw          $s3, 0xC78($s0)
    ctx->pc = 0x21d358u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3192), GPR_U32(ctx, 19));
    // 0x21d35c: 0x260f0c78  addiu       $t7, $s0, 0xC78
    ctx->pc = 0x21d35cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3192));
    // 0x21d360: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d364: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D364u;
    SET_GPR_U32(ctx, 31, 0x21D36Cu);
    ctx->pc = 0x21D368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D364u;
    // 0x21d368: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D364u, 0x21D36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D36Cu;
label_21d36c:
    // 0x21d36c: 0xae110c68  sw          $s1, 0xC68($s0)
    ctx->pc = 0x21d36cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3176), GPR_U32(ctx, 17));
    // 0x21d370: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D370u;
    SET_GPR_U32(ctx, 31, 0x21D378u);
    ctx->pc = 0x21D374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D370u;
    // 0x21d374: 0x26040c68  addiu       $a0, $s0, 0xC68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D370u, 0x21D378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D378u;
label_21d378:
    // 0x21d378: 0xae120c58  sw          $s2, 0xC58($s0)
    ctx->pc = 0x21d378u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3160), GPR_U32(ctx, 18));
    // 0x21d37c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D37Cu;
    SET_GPR_U32(ctx, 31, 0x21D384u);
    ctx->pc = 0x21D380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D37Cu;
    // 0x21d380: 0x26040c58  addiu       $a0, $s0, 0xC58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D37Cu, 0x21D384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D384u;
label_21d384:
    // 0x21d384: 0xae160c48  sw          $s6, 0xC48($s0)
    ctx->pc = 0x21d384u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3144), GPR_U32(ctx, 22));
    // 0x21d388: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D388u;
    SET_GPR_U32(ctx, 31, 0x21D390u);
    ctx->pc = 0x21D38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D388u;
    // 0x21d38c: 0x26040c48  addiu       $a0, $s0, 0xC48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D388u, 0x21D390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D390u;
label_21d390:
    // 0x21d390: 0xae110c38  sw          $s1, 0xC38($s0)
    ctx->pc = 0x21d390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3128), GPR_U32(ctx, 17));
    // 0x21d394: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D394u;
    SET_GPR_U32(ctx, 31, 0x21D39Cu);
    ctx->pc = 0x21D398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D394u;
    // 0x21d398: 0x26040c38  addiu       $a0, $s0, 0xC38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D394u, 0x21D39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D39Cu;
label_21d39c:
    // 0x21d39c: 0xc086a76  jal         func_21A9D8
    ctx->pc = 0x21D39Cu;
    SET_GPR_U32(ctx, 31, 0x21D3A4u);
    ctx->pc = 0x21D3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D39Cu;
    // 0x21d3a0: 0x26040c1c  addiu       $a0, $s0, 0xC1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A9D8u, 0x21D39Cu, 0x21D3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D3A4u;
label_21d3a4:
    // 0x21d3a4: 0xae110c0c  sw          $s1, 0xC0C($s0)
    ctx->pc = 0x21d3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3084), GPR_U32(ctx, 17));
    // 0x21d3a8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D3A8u;
    SET_GPR_U32(ctx, 31, 0x21D3B0u);
    ctx->pc = 0x21D3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D3A8u;
    // 0x21d3ac: 0x26040c0c  addiu       $a0, $s0, 0xC0C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3084));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D3A8u, 0x21D3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D3B0u;
label_21d3b0:
    // 0x21d3b0: 0xae160bfc  sw          $s6, 0xBFC($s0)
    ctx->pc = 0x21d3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3068), GPR_U32(ctx, 22));
    // 0x21d3b4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D3B4u;
    SET_GPR_U32(ctx, 31, 0x21D3BCu);
    ctx->pc = 0x21D3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D3B4u;
    // 0x21d3b8: 0x26040bfc  addiu       $a0, $s0, 0xBFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3068));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D3B4u, 0x21D3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D3BCu;
label_21d3bc:
    // 0x21d3bc: 0xae150be0  sw          $s5, 0xBE0($s0)
    ctx->pc = 0x21d3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3040), GPR_U32(ctx, 21));
    // 0x21d3c0: 0x260f0be0  addiu       $t7, $s0, 0xBE0
    ctx->pc = 0x21d3c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3040));
    // 0x21d3c4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d3c8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D3C8u;
    SET_GPR_U32(ctx, 31, 0x21D3D0u);
    ctx->pc = 0x21D3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D3C8u;
    // 0x21d3cc: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D3C8u, 0x21D3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D3D0u;
label_21d3d0:
    // 0x21d3d0: 0xae110bd0  sw          $s1, 0xBD0($s0)
    ctx->pc = 0x21d3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3024), GPR_U32(ctx, 17));
    // 0x21d3d4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D3D4u;
    SET_GPR_U32(ctx, 31, 0x21D3DCu);
    ctx->pc = 0x21D3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D3D4u;
    // 0x21d3d8: 0x26040bd0  addiu       $a0, $s0, 0xBD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D3D4u, 0x21D3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D3DCu;
label_21d3dc:
    // 0x21d3dc: 0xae120bc0  sw          $s2, 0xBC0($s0)
    ctx->pc = 0x21d3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3008), GPR_U32(ctx, 18));
    // 0x21d3e0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D3E0u;
    SET_GPR_U32(ctx, 31, 0x21D3E8u);
    ctx->pc = 0x21D3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D3E0u;
    // 0x21d3e4: 0x26040bc0  addiu       $a0, $s0, 0xBC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D3E0u, 0x21D3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D3E8u;
label_21d3e8:
    // 0x21d3e8: 0xae120bb0  sw          $s2, 0xBB0($s0)
    ctx->pc = 0x21d3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2992), GPR_U32(ctx, 18));
    // 0x21d3ec: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D3ECu;
    SET_GPR_U32(ctx, 31, 0x21D3F4u);
    ctx->pc = 0x21D3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D3ECu;
    // 0x21d3f0: 0x26040bb0  addiu       $a0, $s0, 0xBB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D3ECu, 0x21D3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D3F4u;
label_21d3f4:
    // 0x21d3f4: 0xae120ba0  sw          $s2, 0xBA0($s0)
    ctx->pc = 0x21d3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2976), GPR_U32(ctx, 18));
    // 0x21d3f8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D3F8u;
    SET_GPR_U32(ctx, 31, 0x21D400u);
    ctx->pc = 0x21D3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D3F8u;
    // 0x21d3fc: 0x26040ba0  addiu       $a0, $s0, 0xBA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D3F8u, 0x21D400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D400u;
label_21d400:
    // 0x21d400: 0xae120b90  sw          $s2, 0xB90($s0)
    ctx->pc = 0x21d400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2960), GPR_U32(ctx, 18));
    // 0x21d404: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D404u;
    SET_GPR_U32(ctx, 31, 0x21D40Cu);
    ctx->pc = 0x21D408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D404u;
    // 0x21d408: 0x26040b90  addiu       $a0, $s0, 0xB90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D404u, 0x21D40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D40Cu;
label_21d40c:
    // 0x21d40c: 0xae160b80  sw          $s6, 0xB80($s0)
    ctx->pc = 0x21d40cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2944), GPR_U32(ctx, 22));
    // 0x21d410: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D410u;
    SET_GPR_U32(ctx, 31, 0x21D418u);
    ctx->pc = 0x21D414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D410u;
    // 0x21d414: 0x26040b80  addiu       $a0, $s0, 0xB80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D410u, 0x21D418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D418u;
label_21d418:
    // 0x21d418: 0xae110b70  sw          $s1, 0xB70($s0)
    ctx->pc = 0x21d418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2928), GPR_U32(ctx, 17));
    // 0x21d41c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D41Cu;
    SET_GPR_U32(ctx, 31, 0x21D424u);
    ctx->pc = 0x21D420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D41Cu;
    // 0x21d420: 0x26040b70  addiu       $a0, $s0, 0xB70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D41Cu, 0x21D424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D424u;
label_21d424:
    // 0x21d424: 0xae120b60  sw          $s2, 0xB60($s0)
    ctx->pc = 0x21d424u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2912), GPR_U32(ctx, 18));
    // 0x21d428: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D428u;
    SET_GPR_U32(ctx, 31, 0x21D430u);
    ctx->pc = 0x21D42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D428u;
    // 0x21d42c: 0x26040b60  addiu       $a0, $s0, 0xB60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D428u, 0x21D430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D430u;
label_21d430:
    // 0x21d430: 0xae110b50  sw          $s1, 0xB50($s0)
    ctx->pc = 0x21d430u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2896), GPR_U32(ctx, 17));
    // 0x21d434: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D434u;
    SET_GPR_U32(ctx, 31, 0x21D43Cu);
    ctx->pc = 0x21D438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D434u;
    // 0x21d438: 0x26040b50  addiu       $a0, $s0, 0xB50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D434u, 0x21D43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D43Cu;
label_21d43c:
    // 0x21d43c: 0xae130b38  sw          $s3, 0xB38($s0)
    ctx->pc = 0x21d43cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2872), GPR_U32(ctx, 19));
    // 0x21d440: 0x260f0b38  addiu       $t7, $s0, 0xB38
    ctx->pc = 0x21d440u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2872));
    // 0x21d444: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d448: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D448u;
    SET_GPR_U32(ctx, 31, 0x21D450u);
    ctx->pc = 0x21D44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D448u;
    // 0x21d44c: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D448u, 0x21D450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D450u;
label_21d450:
    // 0x21d450: 0xae150b1c  sw          $s5, 0xB1C($s0)
    ctx->pc = 0x21d450u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2844), GPR_U32(ctx, 21));
    // 0x21d454: 0x260f0b1c  addiu       $t7, $s0, 0xB1C
    ctx->pc = 0x21d454u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2844));
    // 0x21d458: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d45c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D45Cu;
    SET_GPR_U32(ctx, 31, 0x21D464u);
    ctx->pc = 0x21D460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D45Cu;
    // 0x21d460: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D45Cu, 0x21D464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D464u;
label_21d464:
    // 0x21d464: 0xae130b04  sw          $s3, 0xB04($s0)
    ctx->pc = 0x21d464u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2820), GPR_U32(ctx, 19));
    // 0x21d468: 0x260f0b04  addiu       $t7, $s0, 0xB04
    ctx->pc = 0x21d468u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2820));
    // 0x21d46c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d470: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D470u;
    SET_GPR_U32(ctx, 31, 0x21D478u);
    ctx->pc = 0x21D474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D470u;
    // 0x21d474: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D470u, 0x21D478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D478u;
label_21d478:
    // 0x21d478: 0xae110af4  sw          $s1, 0xAF4($s0)
    ctx->pc = 0x21d478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2804), GPR_U32(ctx, 17));
    // 0x21d47c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D47Cu;
    SET_GPR_U32(ctx, 31, 0x21D484u);
    ctx->pc = 0x21D480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D47Cu;
    // 0x21d480: 0x26040af4  addiu       $a0, $s0, 0xAF4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2804));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D47Cu, 0x21D484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D484u;
label_21d484:
    // 0x21d484: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21d484u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21d488: 0x26040ae4  addiu       $a0, $s0, 0xAE4
    ctx->pc = 0x21d488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2788));
    // 0x21d48c: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21d48cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21d490: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D490u;
    SET_GPR_U32(ctx, 31, 0x21D498u);
    ctx->pc = 0x21D494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D490u;
    // 0x21d494: 0xae0f0ae4  sw          $t7, 0xAE4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2788), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D490u, 0x21D498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D498u;
label_21d498:
    // 0x21d498: 0xae110ad4  sw          $s1, 0xAD4($s0)
    ctx->pc = 0x21d498u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2772), GPR_U32(ctx, 17));
    // 0x21d49c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D49Cu;
    SET_GPR_U32(ctx, 31, 0x21D4A4u);
    ctx->pc = 0x21D4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D49Cu;
    // 0x21d4a0: 0x26040ad4  addiu       $a0, $s0, 0xAD4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2772));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D49Cu, 0x21D4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D4A4u;
label_21d4a4:
    // 0x21d4a4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21d4a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21d4a8: 0x26040ac4  addiu       $a0, $s0, 0xAC4
    ctx->pc = 0x21d4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2756));
    // 0x21d4ac: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21d4acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21d4b0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D4B0u;
    SET_GPR_U32(ctx, 31, 0x21D4B8u);
    ctx->pc = 0x21D4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D4B0u;
    // 0x21d4b4: 0xae0f0ac4  sw          $t7, 0xAC4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2756), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D4B0u, 0x21D4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D4B8u;
label_21d4b8:
    // 0x21d4b8: 0xae130aac  sw          $s3, 0xAAC($s0)
    ctx->pc = 0x21d4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2732), GPR_U32(ctx, 19));
    // 0x21d4bc: 0x260f0aac  addiu       $t7, $s0, 0xAAC
    ctx->pc = 0x21d4bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2732));
    // 0x21d4c0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d4c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d4c4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D4C4u;
    SET_GPR_U32(ctx, 31, 0x21D4CCu);
    ctx->pc = 0x21D4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D4C4u;
    // 0x21d4c8: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D4C4u, 0x21D4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D4CCu;
label_21d4cc:
    // 0x21d4cc: 0xae110a9c  sw          $s1, 0xA9C($s0)
    ctx->pc = 0x21d4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2716), GPR_U32(ctx, 17));
    // 0x21d4d0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D4D0u;
    SET_GPR_U32(ctx, 31, 0x21D4D8u);
    ctx->pc = 0x21D4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D4D0u;
    // 0x21d4d4: 0x26040a9c  addiu       $a0, $s0, 0xA9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2716));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D4D0u, 0x21D4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D4D8u;
label_21d4d8:
    // 0x21d4d8: 0xae130a84  sw          $s3, 0xA84($s0)
    ctx->pc = 0x21d4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2692), GPR_U32(ctx, 19));
    // 0x21d4dc: 0x260f0a84  addiu       $t7, $s0, 0xA84
    ctx->pc = 0x21d4dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2692));
    // 0x21d4e0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d4e4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D4E4u;
    SET_GPR_U32(ctx, 31, 0x21D4ECu);
    ctx->pc = 0x21D4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D4E4u;
    // 0x21d4e8: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D4E4u, 0x21D4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D4ECu;
label_21d4ec:
    // 0x21d4ec: 0xae110a74  sw          $s1, 0xA74($s0)
    ctx->pc = 0x21d4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2676), GPR_U32(ctx, 17));
    // 0x21d4f0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D4F0u;
    SET_GPR_U32(ctx, 31, 0x21D4F8u);
    ctx->pc = 0x21D4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D4F0u;
    // 0x21d4f4: 0x26040a74  addiu       $a0, $s0, 0xA74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2676));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D4F0u, 0x21D4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D4F8u;
label_21d4f8:
    // 0x21d4f8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21d4f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21d4fc: 0x26040a64  addiu       $a0, $s0, 0xA64
    ctx->pc = 0x21d4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2660));
    // 0x21d500: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21d500u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21d504: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D504u;
    SET_GPR_U32(ctx, 31, 0x21D50Cu);
    ctx->pc = 0x21D508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D504u;
    // 0x21d508: 0xae0f0a64  sw          $t7, 0xA64($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2660), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D504u, 0x21D50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D50Cu;
label_21d50c:
    // 0x21d50c: 0xae110a54  sw          $s1, 0xA54($s0)
    ctx->pc = 0x21d50cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2644), GPR_U32(ctx, 17));
    // 0x21d510: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D510u;
    SET_GPR_U32(ctx, 31, 0x21D518u);
    ctx->pc = 0x21D514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D510u;
    // 0x21d514: 0x26040a54  addiu       $a0, $s0, 0xA54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2644));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D510u, 0x21D518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D518u;
label_21d518:
    // 0x21d518: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21d518u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21d51c: 0x26040a44  addiu       $a0, $s0, 0xA44
    ctx->pc = 0x21d51cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2628));
    // 0x21d520: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21d520u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21d524: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D524u;
    SET_GPR_U32(ctx, 31, 0x21D52Cu);
    ctx->pc = 0x21D528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D524u;
    // 0x21d528: 0xae0f0a44  sw          $t7, 0xA44($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2628), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D524u, 0x21D52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D52Cu;
label_21d52c:
    // 0x21d52c: 0xae160a34  sw          $s6, 0xA34($s0)
    ctx->pc = 0x21d52cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2612), GPR_U32(ctx, 22));
    // 0x21d530: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D530u;
    SET_GPR_U32(ctx, 31, 0x21D538u);
    ctx->pc = 0x21D534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D530u;
    // 0x21d534: 0x26040a34  addiu       $a0, $s0, 0xA34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D530u, 0x21D538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D538u;
label_21d538:
    // 0x21d538: 0xae160a24  sw          $s6, 0xA24($s0)
    ctx->pc = 0x21d538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2596), GPR_U32(ctx, 22));
    // 0x21d53c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D53Cu;
    SET_GPR_U32(ctx, 31, 0x21D544u);
    ctx->pc = 0x21D540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D53Cu;
    // 0x21d540: 0x26040a24  addiu       $a0, $s0, 0xA24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D53Cu, 0x21D544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D544u;
label_21d544:
    // 0x21d544: 0xae160a14  sw          $s6, 0xA14($s0)
    ctx->pc = 0x21d544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2580), GPR_U32(ctx, 22));
    // 0x21d548: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D548u;
    SET_GPR_U32(ctx, 31, 0x21D550u);
    ctx->pc = 0x21D54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D548u;
    // 0x21d54c: 0x26040a14  addiu       $a0, $s0, 0xA14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2580));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D548u, 0x21D550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D550u;
label_21d550:
    // 0x21d550: 0xae160a04  sw          $s6, 0xA04($s0)
    ctx->pc = 0x21d550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2564), GPR_U32(ctx, 22));
    // 0x21d554: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D554u;
    SET_GPR_U32(ctx, 31, 0x21D55Cu);
    ctx->pc = 0x21D558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D554u;
    // 0x21d558: 0x26040a04  addiu       $a0, $s0, 0xA04 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2564));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D554u, 0x21D55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D55Cu;
label_21d55c:
    // 0x21d55c: 0xae1609f4  sw          $s6, 0x9F4($s0)
    ctx->pc = 0x21d55cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2548), GPR_U32(ctx, 22));
    // 0x21d560: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D560u;
    SET_GPR_U32(ctx, 31, 0x21D568u);
    ctx->pc = 0x21D564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D560u;
    // 0x21d564: 0x260409f4  addiu       $a0, $s0, 0x9F4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2548));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D560u, 0x21D568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D568u;
label_21d568:
    // 0x21d568: 0xae1609e4  sw          $s6, 0x9E4($s0)
    ctx->pc = 0x21d568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2532), GPR_U32(ctx, 22));
    // 0x21d56c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D56Cu;
    SET_GPR_U32(ctx, 31, 0x21D574u);
    ctx->pc = 0x21D570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D56Cu;
    // 0x21d570: 0x260409e4  addiu       $a0, $s0, 0x9E4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2532));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D56Cu, 0x21D574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D574u;
label_21d574:
    // 0x21d574: 0xae1109d4  sw          $s1, 0x9D4($s0)
    ctx->pc = 0x21d574u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2516), GPR_U32(ctx, 17));
    // 0x21d578: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D578u;
    SET_GPR_U32(ctx, 31, 0x21D580u);
    ctx->pc = 0x21D57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D578u;
    // 0x21d57c: 0x260409d4  addiu       $a0, $s0, 0x9D4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D578u, 0x21D580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D580u;
label_21d580:
    // 0x21d580: 0xae1609c4  sw          $s6, 0x9C4($s0)
    ctx->pc = 0x21d580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2500), GPR_U32(ctx, 22));
    // 0x21d584: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D584u;
    SET_GPR_U32(ctx, 31, 0x21D58Cu);
    ctx->pc = 0x21D588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D584u;
    // 0x21d588: 0x260409c4  addiu       $a0, $s0, 0x9C4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D584u, 0x21D58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D58Cu;
label_21d58c:
    // 0x21d58c: 0xae1609b4  sw          $s6, 0x9B4($s0)
    ctx->pc = 0x21d58cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2484), GPR_U32(ctx, 22));
    // 0x21d590: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D590u;
    SET_GPR_U32(ctx, 31, 0x21D598u);
    ctx->pc = 0x21D594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D590u;
    // 0x21d594: 0x260409b4  addiu       $a0, $s0, 0x9B4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2484));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D590u, 0x21D598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D598u;
label_21d598:
    // 0x21d598: 0xae1609a4  sw          $s6, 0x9A4($s0)
    ctx->pc = 0x21d598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2468), GPR_U32(ctx, 22));
    // 0x21d59c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D59Cu;
    SET_GPR_U32(ctx, 31, 0x21D5A4u);
    ctx->pc = 0x21D5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D59Cu;
    // 0x21d5a0: 0x260409a4  addiu       $a0, $s0, 0x9A4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2468));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D59Cu, 0x21D5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D5A4u;
label_21d5a4:
    // 0x21d5a4: 0xae160994  sw          $s6, 0x994($s0)
    ctx->pc = 0x21d5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2452), GPR_U32(ctx, 22));
    // 0x21d5a8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D5A8u;
    SET_GPR_U32(ctx, 31, 0x21D5B0u);
    ctx->pc = 0x21D5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D5A8u;
    // 0x21d5ac: 0x26040994  addiu       $a0, $s0, 0x994 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D5A8u, 0x21D5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D5B0u;
label_21d5b0:
    // 0x21d5b0: 0xae160984  sw          $s6, 0x984($s0)
    ctx->pc = 0x21d5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2436), GPR_U32(ctx, 22));
    // 0x21d5b4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D5B4u;
    SET_GPR_U32(ctx, 31, 0x21D5BCu);
    ctx->pc = 0x21D5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D5B4u;
    // 0x21d5b8: 0x26040984  addiu       $a0, $s0, 0x984 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2436));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D5B4u, 0x21D5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D5BCu;
label_21d5bc:
    // 0x21d5bc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21d5bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21d5c0: 0x26040974  addiu       $a0, $s0, 0x974
    ctx->pc = 0x21d5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2420));
    // 0x21d5c4: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21d5c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21d5c8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D5C8u;
    SET_GPR_U32(ctx, 31, 0x21D5D0u);
    ctx->pc = 0x21D5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D5C8u;
    // 0x21d5cc: 0xae0f0974  sw          $t7, 0x974($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2420), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D5C8u, 0x21D5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D5D0u;
label_21d5d0:
    // 0x21d5d0: 0xae110964  sw          $s1, 0x964($s0)
    ctx->pc = 0x21d5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2404), GPR_U32(ctx, 17));
    // 0x21d5d4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D5D4u;
    SET_GPR_U32(ctx, 31, 0x21D5DCu);
    ctx->pc = 0x21D5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D5D4u;
    // 0x21d5d8: 0x26040964  addiu       $a0, $s0, 0x964 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2404));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D5D4u, 0x21D5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D5DCu;
label_21d5dc:
    // 0x21d5dc: 0xae110954  sw          $s1, 0x954($s0)
    ctx->pc = 0x21d5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2388), GPR_U32(ctx, 17));
    // 0x21d5e0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D5E0u;
    SET_GPR_U32(ctx, 31, 0x21D5E8u);
    ctx->pc = 0x21D5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D5E0u;
    // 0x21d5e4: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D5E0u, 0x21D5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D5E8u;
label_21d5e8:
    // 0x21d5e8: 0xae160944  sw          $s6, 0x944($s0)
    ctx->pc = 0x21d5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2372), GPR_U32(ctx, 22));
    // 0x21d5ec: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D5ECu;
    SET_GPR_U32(ctx, 31, 0x21D5F4u);
    ctx->pc = 0x21D5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D5ECu;
    // 0x21d5f0: 0x26040944  addiu       $a0, $s0, 0x944 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D5ECu, 0x21D5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D5F4u;
label_21d5f4:
    // 0x21d5f4: 0xae110934  sw          $s1, 0x934($s0)
    ctx->pc = 0x21d5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2356), GPR_U32(ctx, 17));
    // 0x21d5f8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D5F8u;
    SET_GPR_U32(ctx, 31, 0x21D600u);
    ctx->pc = 0x21D5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D5F8u;
    // 0x21d5fc: 0x26040934  addiu       $a0, $s0, 0x934 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D5F8u, 0x21D600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D600u;
label_21d600:
    // 0x21d600: 0xae13091c  sw          $s3, 0x91C($s0)
    ctx->pc = 0x21d600u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2332), GPR_U32(ctx, 19));
    // 0x21d604: 0x260f091c  addiu       $t7, $s0, 0x91C
    ctx->pc = 0x21d604u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2332));
    // 0x21d608: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d60c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D60Cu;
    SET_GPR_U32(ctx, 31, 0x21D614u);
    ctx->pc = 0x21D610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D60Cu;
    // 0x21d610: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D60Cu, 0x21D614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D614u;
label_21d614:
    // 0x21d614: 0xae12090c  sw          $s2, 0x90C($s0)
    ctx->pc = 0x21d614u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2316), GPR_U32(ctx, 18));
    // 0x21d618: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D618u;
    SET_GPR_U32(ctx, 31, 0x21D620u);
    ctx->pc = 0x21D61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D618u;
    // 0x21d61c: 0x2604090c  addiu       $a0, $s0, 0x90C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2316));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D618u, 0x21D620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D620u;
label_21d620:
    // 0x21d620: 0xae1208fc  sw          $s2, 0x8FC($s0)
    ctx->pc = 0x21d620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2300), GPR_U32(ctx, 18));
    // 0x21d624: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D624u;
    SET_GPR_U32(ctx, 31, 0x21D62Cu);
    ctx->pc = 0x21D628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D624u;
    // 0x21d628: 0x260408fc  addiu       $a0, $s0, 0x8FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D624u, 0x21D62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D62Cu;
label_21d62c:
    // 0x21d62c: 0xae1608ec  sw          $s6, 0x8EC($s0)
    ctx->pc = 0x21d62cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2284), GPR_U32(ctx, 22));
    // 0x21d630: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D630u;
    SET_GPR_U32(ctx, 31, 0x21D638u);
    ctx->pc = 0x21D634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D630u;
    // 0x21d634: 0x260408ec  addiu       $a0, $s0, 0x8EC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D630u, 0x21D638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D638u;
label_21d638:
    // 0x21d638: 0xae1108dc  sw          $s1, 0x8DC($s0)
    ctx->pc = 0x21d638u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2268), GPR_U32(ctx, 17));
    // 0x21d63c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D63Cu;
    SET_GPR_U32(ctx, 31, 0x21D644u);
    ctx->pc = 0x21D640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D63Cu;
    // 0x21d640: 0x260408dc  addiu       $a0, $s0, 0x8DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2268));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D63Cu, 0x21D644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D644u;
label_21d644:
    // 0x21d644: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21d644u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21d648: 0x260408cc  addiu       $a0, $s0, 0x8CC
    ctx->pc = 0x21d648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2252));
    // 0x21d64c: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21d64cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21d650: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D650u;
    SET_GPR_U32(ctx, 31, 0x21D658u);
    ctx->pc = 0x21D654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D650u;
    // 0x21d654: 0xae0f08cc  sw          $t7, 0x8CC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2252), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D650u, 0x21D658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D658u;
label_21d658:
    // 0x21d658: 0xae1108bc  sw          $s1, 0x8BC($s0)
    ctx->pc = 0x21d658u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2236), GPR_U32(ctx, 17));
    // 0x21d65c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D65Cu;
    SET_GPR_U32(ctx, 31, 0x21D664u);
    ctx->pc = 0x21D660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D65Cu;
    // 0x21d660: 0x260408bc  addiu       $a0, $s0, 0x8BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D65Cu, 0x21D664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D664u;
label_21d664:
    // 0x21d664: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21d664u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21d668: 0x260408ac  addiu       $a0, $s0, 0x8AC
    ctx->pc = 0x21d668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2220));
    // 0x21d66c: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21d66cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21d670: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D670u;
    SET_GPR_U32(ctx, 31, 0x21D678u);
    ctx->pc = 0x21D674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D670u;
    // 0x21d674: 0xae0f08ac  sw          $t7, 0x8AC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2220), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D670u, 0x21D678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D678u;
label_21d678:
    // 0x21d678: 0xae16089c  sw          $s6, 0x89C($s0)
    ctx->pc = 0x21d678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2204), GPR_U32(ctx, 22));
    // 0x21d67c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D67Cu;
    SET_GPR_U32(ctx, 31, 0x21D684u);
    ctx->pc = 0x21D680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D67Cu;
    // 0x21d680: 0x2604089c  addiu       $a0, $s0, 0x89C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D67Cu, 0x21D684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D684u;
label_21d684:
    // 0x21d684: 0xae11088c  sw          $s1, 0x88C($s0)
    ctx->pc = 0x21d684u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2188), GPR_U32(ctx, 17));
    // 0x21d688: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D688u;
    SET_GPR_U32(ctx, 31, 0x21D690u);
    ctx->pc = 0x21D68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D688u;
    // 0x21d68c: 0x2604088c  addiu       $a0, $s0, 0x88C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D688u, 0x21D690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D690u;
label_21d690:
    // 0x21d690: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21d690u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21d694: 0x2604087c  addiu       $a0, $s0, 0x87C
    ctx->pc = 0x21d694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2172));
    // 0x21d698: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21d698u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21d69c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D69Cu;
    SET_GPR_U32(ctx, 31, 0x21D6A4u);
    ctx->pc = 0x21D6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D69Cu;
    // 0x21d6a0: 0xae0f087c  sw          $t7, 0x87C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2172), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D69Cu, 0x21D6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D6A4u;
label_21d6a4:
    // 0x21d6a4: 0xae130864  sw          $s3, 0x864($s0)
    ctx->pc = 0x21d6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2148), GPR_U32(ctx, 19));
    // 0x21d6a8: 0x260f0864  addiu       $t7, $s0, 0x864
    ctx->pc = 0x21d6a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2148));
    // 0x21d6ac: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d6b0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D6B0u;
    SET_GPR_U32(ctx, 31, 0x21D6B8u);
    ctx->pc = 0x21D6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D6B0u;
    // 0x21d6b4: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D6B0u, 0x21D6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D6B8u;
label_21d6b8:
    // 0x21d6b8: 0xae160854  sw          $s6, 0x854($s0)
    ctx->pc = 0x21d6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2132), GPR_U32(ctx, 22));
    // 0x21d6bc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D6BCu;
    SET_GPR_U32(ctx, 31, 0x21D6C4u);
    ctx->pc = 0x21D6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D6BCu;
    // 0x21d6c0: 0x26040854  addiu       $a0, $s0, 0x854 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D6BCu, 0x21D6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D6C4u;
label_21d6c4:
    // 0x21d6c4: 0xae110844  sw          $s1, 0x844($s0)
    ctx->pc = 0x21d6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2116), GPR_U32(ctx, 17));
    // 0x21d6c8: 0x26040844  addiu       $a0, $s0, 0x844
    ctx->pc = 0x21d6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2116));
    // 0x21d6cc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D6CCu;
    SET_GPR_U32(ctx, 31, 0x21D6D4u);
    ctx->pc = 0x21D6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D6CCu;
    // 0x21d6d0: 0x3c110034  lui         $s1, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D6CCu, 0x21D6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D6D4u;
label_21d6d4:
    // 0x21d6d4: 0x26316448  addiu       $s1, $s1, 0x6448
    ctx->pc = 0x21d6d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 25672));
    // 0x21d6d8: 0x26040830  addiu       $a0, $s0, 0x830
    ctx->pc = 0x21d6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2096));
    // 0x21d6dc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D6DCu;
    SET_GPR_U32(ctx, 31, 0x21D6E4u);
    ctx->pc = 0x21D6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D6DCu;
    // 0x21d6e0: 0xae110830  sw          $s1, 0x830($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2096), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D6DCu, 0x21D6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D6E4u;
label_21d6e4:
    // 0x21d6e4: 0xae11081c  sw          $s1, 0x81C($s0)
    ctx->pc = 0x21d6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2076), GPR_U32(ctx, 17));
    // 0x21d6e8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D6E8u;
    SET_GPR_U32(ctx, 31, 0x21D6F0u);
    ctx->pc = 0x21D6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D6E8u;
    // 0x21d6ec: 0x2604081c  addiu       $a0, $s0, 0x81C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2076));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D6E8u, 0x21D6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D6F0u;
label_21d6f0:
    // 0x21d6f0: 0xae110808  sw          $s1, 0x808($s0)
    ctx->pc = 0x21d6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2056), GPR_U32(ctx, 17));
    // 0x21d6f4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D6F4u;
    SET_GPR_U32(ctx, 31, 0x21D6FCu);
    ctx->pc = 0x21D6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D6F4u;
    // 0x21d6f8: 0x26040808  addiu       $a0, $s0, 0x808 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D6F4u, 0x21D6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D6FCu;
label_21d6fc:
    // 0x21d6fc: 0xae1107f4  sw          $s1, 0x7F4($s0)
    ctx->pc = 0x21d6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2036), GPR_U32(ctx, 17));
    // 0x21d700: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D700u;
    SET_GPR_U32(ctx, 31, 0x21D708u);
    ctx->pc = 0x21D704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D700u;
    // 0x21d704: 0x260407f4  addiu       $a0, $s0, 0x7F4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2036));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D700u, 0x21D708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D708u;
label_21d708:
    // 0x21d708: 0xae1107e0  sw          $s1, 0x7E0($s0)
    ctx->pc = 0x21d708u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2016), GPR_U32(ctx, 17));
    // 0x21d70c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D70Cu;
    SET_GPR_U32(ctx, 31, 0x21D714u);
    ctx->pc = 0x21D710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D70Cu;
    // 0x21d710: 0x260407e0  addiu       $a0, $s0, 0x7E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D70Cu, 0x21D714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D714u;
label_21d714:
    // 0x21d714: 0xae1107cc  sw          $s1, 0x7CC($s0)
    ctx->pc = 0x21d714u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1996), GPR_U32(ctx, 17));
    // 0x21d718: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D718u;
    SET_GPR_U32(ctx, 31, 0x21D720u);
    ctx->pc = 0x21D71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D718u;
    // 0x21d71c: 0x260407cc  addiu       $a0, $s0, 0x7CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1996));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D718u, 0x21D720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D720u;
label_21d720:
    // 0x21d720: 0xae1107b8  sw          $s1, 0x7B8($s0)
    ctx->pc = 0x21d720u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1976), GPR_U32(ctx, 17));
    // 0x21d724: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D724u;
    SET_GPR_U32(ctx, 31, 0x21D72Cu);
    ctx->pc = 0x21D728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D724u;
    // 0x21d728: 0x260407b8  addiu       $a0, $s0, 0x7B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D724u, 0x21D72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D72Cu;
label_21d72c:
    // 0x21d72c: 0xae1207a8  sw          $s2, 0x7A8($s0)
    ctx->pc = 0x21d72cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1960), GPR_U32(ctx, 18));
    // 0x21d730: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D730u;
    SET_GPR_U32(ctx, 31, 0x21D738u);
    ctx->pc = 0x21D734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D730u;
    // 0x21d734: 0x260407a8  addiu       $a0, $s0, 0x7A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D730u, 0x21D738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D738u;
label_21d738:
    // 0x21d738: 0xae130790  sw          $s3, 0x790($s0)
    ctx->pc = 0x21d738u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1936), GPR_U32(ctx, 19));
    // 0x21d73c: 0x260f0790  addiu       $t7, $s0, 0x790
    ctx->pc = 0x21d73cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1936));
    // 0x21d740: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d744: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D744u;
    SET_GPR_U32(ctx, 31, 0x21D74Cu);
    ctx->pc = 0x21D748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D744u;
    // 0x21d748: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D744u, 0x21D74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D74Cu;
label_21d74c:
    // 0x21d74c: 0xae130778  sw          $s3, 0x778($s0)
    ctx->pc = 0x21d74cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1912), GPR_U32(ctx, 19));
    // 0x21d750: 0x260f0778  addiu       $t7, $s0, 0x778
    ctx->pc = 0x21d750u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1912));
    // 0x21d754: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d758: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D758u;
    SET_GPR_U32(ctx, 31, 0x21D760u);
    ctx->pc = 0x21D75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D758u;
    // 0x21d75c: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D758u, 0x21D760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D760u;
label_21d760:
    // 0x21d760: 0xae130760  sw          $s3, 0x760($s0)
    ctx->pc = 0x21d760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1888), GPR_U32(ctx, 19));
    // 0x21d764: 0x260f0760  addiu       $t7, $s0, 0x760
    ctx->pc = 0x21d764u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1888));
    // 0x21d768: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d76c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D76Cu;
    SET_GPR_U32(ctx, 31, 0x21D774u);
    ctx->pc = 0x21D770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D76Cu;
    // 0x21d770: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D76Cu, 0x21D774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D774u;
label_21d774:
    // 0x21d774: 0xae130748  sw          $s3, 0x748($s0)
    ctx->pc = 0x21d774u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1864), GPR_U32(ctx, 19));
    // 0x21d778: 0x260f0748  addiu       $t7, $s0, 0x748
    ctx->pc = 0x21d778u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1864));
    // 0x21d77c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d780: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D780u;
    SET_GPR_U32(ctx, 31, 0x21D788u);
    ctx->pc = 0x21D784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D780u;
    // 0x21d784: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D780u, 0x21D788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D788u;
label_21d788:
    // 0x21d788: 0xae130730  sw          $s3, 0x730($s0)
    ctx->pc = 0x21d788u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1840), GPR_U32(ctx, 19));
    // 0x21d78c: 0x260f0730  addiu       $t7, $s0, 0x730
    ctx->pc = 0x21d78cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1840));
    // 0x21d790: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d794: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D794u;
    SET_GPR_U32(ctx, 31, 0x21D79Cu);
    ctx->pc = 0x21D798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D794u;
    // 0x21d798: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D794u, 0x21D79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D79Cu;
label_21d79c:
    // 0x21d79c: 0xae130718  sw          $s3, 0x718($s0)
    ctx->pc = 0x21d79cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1816), GPR_U32(ctx, 19));
    // 0x21d7a0: 0x260f0718  addiu       $t7, $s0, 0x718
    ctx->pc = 0x21d7a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1816));
    // 0x21d7a4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d7a8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D7A8u;
    SET_GPR_U32(ctx, 31, 0x21D7B0u);
    ctx->pc = 0x21D7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D7A8u;
    // 0x21d7ac: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D7A8u, 0x21D7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D7B0u;
label_21d7b0:
    // 0x21d7b0: 0xae130700  sw          $s3, 0x700($s0)
    ctx->pc = 0x21d7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1792), GPR_U32(ctx, 19));
    // 0x21d7b4: 0x260f0700  addiu       $t7, $s0, 0x700
    ctx->pc = 0x21d7b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1792));
    // 0x21d7b8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d7bc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D7BCu;
    SET_GPR_U32(ctx, 31, 0x21D7C4u);
    ctx->pc = 0x21D7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D7BCu;
    // 0x21d7c0: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D7BCu, 0x21D7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D7C4u;
label_21d7c4:
    // 0x21d7c4: 0xae1306e8  sw          $s3, 0x6E8($s0)
    ctx->pc = 0x21d7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1768), GPR_U32(ctx, 19));
    // 0x21d7c8: 0x260f06e8  addiu       $t7, $s0, 0x6E8
    ctx->pc = 0x21d7c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1768));
    // 0x21d7cc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d7d0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D7D0u;
    SET_GPR_U32(ctx, 31, 0x21D7D8u);
    ctx->pc = 0x21D7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D7D0u;
    // 0x21d7d4: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D7D0u, 0x21D7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D7D8u;
label_21d7d8:
    // 0x21d7d8: 0xae1606d8  sw          $s6, 0x6D8($s0)
    ctx->pc = 0x21d7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1752), GPR_U32(ctx, 22));
    // 0x21d7dc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D7DCu;
    SET_GPR_U32(ctx, 31, 0x21D7E4u);
    ctx->pc = 0x21D7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D7DCu;
    // 0x21d7e0: 0x260406d8  addiu       $a0, $s0, 0x6D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D7DCu, 0x21D7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D7E4u;
label_21d7e4:
    // 0x21d7e4: 0xae1706c8  sw          $s7, 0x6C8($s0)
    ctx->pc = 0x21d7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1736), GPR_U32(ctx, 23));
    // 0x21d7e8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D7E8u;
    SET_GPR_U32(ctx, 31, 0x21D7F0u);
    ctx->pc = 0x21D7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D7E8u;
    // 0x21d7ec: 0x260406c8  addiu       $a0, $s0, 0x6C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D7E8u, 0x21D7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D7F0u;
label_21d7f0:
    // 0x21d7f0: 0xae1606b8  sw          $s6, 0x6B8($s0)
    ctx->pc = 0x21d7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1720), GPR_U32(ctx, 22));
    // 0x21d7f4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D7F4u;
    SET_GPR_U32(ctx, 31, 0x21D7FCu);
    ctx->pc = 0x21D7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D7F4u;
    // 0x21d7f8: 0x260406b8  addiu       $a0, $s0, 0x6B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D7F4u, 0x21D7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D7FCu;
label_21d7fc:
    // 0x21d7fc: 0xae1606a8  sw          $s6, 0x6A8($s0)
    ctx->pc = 0x21d7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1704), GPR_U32(ctx, 22));
    // 0x21d800: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D800u;
    SET_GPR_U32(ctx, 31, 0x21D808u);
    ctx->pc = 0x21D804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D800u;
    // 0x21d804: 0x260406a8  addiu       $a0, $s0, 0x6A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D800u, 0x21D808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D808u;
label_21d808:
    // 0x21d808: 0xae170698  sw          $s7, 0x698($s0)
    ctx->pc = 0x21d808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1688), GPR_U32(ctx, 23));
    // 0x21d80c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D80Cu;
    SET_GPR_U32(ctx, 31, 0x21D814u);
    ctx->pc = 0x21D810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D80Cu;
    // 0x21d810: 0x26040698  addiu       $a0, $s0, 0x698 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D80Cu, 0x21D814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D814u;
label_21d814:
    // 0x21d814: 0xae130680  sw          $s3, 0x680($s0)
    ctx->pc = 0x21d814u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1664), GPR_U32(ctx, 19));
    // 0x21d818: 0x260f0680  addiu       $t7, $s0, 0x680
    ctx->pc = 0x21d818u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1664));
    // 0x21d81c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d820: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D820u;
    SET_GPR_U32(ctx, 31, 0x21D828u);
    ctx->pc = 0x21D824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D820u;
    // 0x21d824: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D820u, 0x21D828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D828u;
label_21d828:
    // 0x21d828: 0xae160670  sw          $s6, 0x670($s0)
    ctx->pc = 0x21d828u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1648), GPR_U32(ctx, 22));
    // 0x21d82c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D82Cu;
    SET_GPR_U32(ctx, 31, 0x21D834u);
    ctx->pc = 0x21D830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D82Cu;
    // 0x21d830: 0x26040670  addiu       $a0, $s0, 0x670 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D82Cu, 0x21D834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D834u;
label_21d834:
    // 0x21d834: 0xae170660  sw          $s7, 0x660($s0)
    ctx->pc = 0x21d834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1632), GPR_U32(ctx, 23));
    // 0x21d838: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D838u;
    SET_GPR_U32(ctx, 31, 0x21D840u);
    ctx->pc = 0x21D83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D838u;
    // 0x21d83c: 0x26040660  addiu       $a0, $s0, 0x660 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D838u, 0x21D840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D840u;
label_21d840:
    // 0x21d840: 0xae150644  sw          $s5, 0x644($s0)
    ctx->pc = 0x21d840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1604), GPR_U32(ctx, 21));
    // 0x21d844: 0x260f0644  addiu       $t7, $s0, 0x644
    ctx->pc = 0x21d844u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1604));
    // 0x21d848: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d84c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D84Cu;
    SET_GPR_U32(ctx, 31, 0x21D854u);
    ctx->pc = 0x21D850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D84Cu;
    // 0x21d850: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D84Cu, 0x21D854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D854u;
label_21d854:
    // 0x21d854: 0xae170634  sw          $s7, 0x634($s0)
    ctx->pc = 0x21d854u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1588), GPR_U32(ctx, 23));
    // 0x21d858: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D858u;
    SET_GPR_U32(ctx, 31, 0x21D860u);
    ctx->pc = 0x21D85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D858u;
    // 0x21d85c: 0x26040634  addiu       $a0, $s0, 0x634 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1588));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D858u, 0x21D860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D860u;
label_21d860:
    // 0x21d860: 0xae150618  sw          $s5, 0x618($s0)
    ctx->pc = 0x21d860u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1560), GPR_U32(ctx, 21));
    // 0x21d864: 0x260f0618  addiu       $t7, $s0, 0x618
    ctx->pc = 0x21d864u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1560));
    // 0x21d868: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d86c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D86Cu;
    SET_GPR_U32(ctx, 31, 0x21D874u);
    ctx->pc = 0x21D870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D86Cu;
    // 0x21d870: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D86Cu, 0x21D874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D874u;
label_21d874:
    // 0x21d874: 0xae170608  sw          $s7, 0x608($s0)
    ctx->pc = 0x21d874u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1544), GPR_U32(ctx, 23));
    // 0x21d878: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D878u;
    SET_GPR_U32(ctx, 31, 0x21D880u);
    ctx->pc = 0x21D87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D878u;
    // 0x21d87c: 0x26040608  addiu       $a0, $s0, 0x608 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D878u, 0x21D880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D880u;
label_21d880:
    // 0x21d880: 0xae1505ec  sw          $s5, 0x5EC($s0)
    ctx->pc = 0x21d880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1516), GPR_U32(ctx, 21));
    // 0x21d884: 0x260f05ec  addiu       $t7, $s0, 0x5EC
    ctx->pc = 0x21d884u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1516));
    // 0x21d888: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d88c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D88Cu;
    SET_GPR_U32(ctx, 31, 0x21D894u);
    ctx->pc = 0x21D890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D88Cu;
    // 0x21d890: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D88Cu, 0x21D894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D894u;
label_21d894:
    // 0x21d894: 0xae1505d0  sw          $s5, 0x5D0($s0)
    ctx->pc = 0x21d894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1488), GPR_U32(ctx, 21));
    // 0x21d898: 0x260f05d0  addiu       $t7, $s0, 0x5D0
    ctx->pc = 0x21d898u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1488));
    // 0x21d89c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d8a0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D8A0u;
    SET_GPR_U32(ctx, 31, 0x21D8A8u);
    ctx->pc = 0x21D8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D8A0u;
    // 0x21d8a4: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D8A0u, 0x21D8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D8A8u;
label_21d8a8:
    // 0x21d8a8: 0xae1705c0  sw          $s7, 0x5C0($s0)
    ctx->pc = 0x21d8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1472), GPR_U32(ctx, 23));
    // 0x21d8ac: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D8ACu;
    SET_GPR_U32(ctx, 31, 0x21D8B4u);
    ctx->pc = 0x21D8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D8ACu;
    // 0x21d8b0: 0x260405c0  addiu       $a0, $s0, 0x5C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D8ACu, 0x21D8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D8B4u;
label_21d8b4:
    // 0x21d8b4: 0xae1505a4  sw          $s5, 0x5A4($s0)
    ctx->pc = 0x21d8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1444), GPR_U32(ctx, 21));
    // 0x21d8b8: 0x260f05a4  addiu       $t7, $s0, 0x5A4
    ctx->pc = 0x21d8b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1444));
    // 0x21d8bc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d8c0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D8C0u;
    SET_GPR_U32(ctx, 31, 0x21D8C8u);
    ctx->pc = 0x21D8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D8C0u;
    // 0x21d8c4: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D8C0u, 0x21D8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D8C8u;
label_21d8c8:
    // 0x21d8c8: 0xae150588  sw          $s5, 0x588($s0)
    ctx->pc = 0x21d8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1416), GPR_U32(ctx, 21));
    // 0x21d8cc: 0x260f0588  addiu       $t7, $s0, 0x588
    ctx->pc = 0x21d8ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1416));
    // 0x21d8d0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d8d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d8d4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D8D4u;
    SET_GPR_U32(ctx, 31, 0x21D8DCu);
    ctx->pc = 0x21D8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D8D4u;
    // 0x21d8d8: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D8D4u, 0x21D8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D8DCu;
label_21d8dc:
    // 0x21d8dc: 0xae15056c  sw          $s5, 0x56C($s0)
    ctx->pc = 0x21d8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1388), GPR_U32(ctx, 21));
    // 0x21d8e0: 0x260f056c  addiu       $t7, $s0, 0x56C
    ctx->pc = 0x21d8e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1388));
    // 0x21d8e4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d8e8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D8E8u;
    SET_GPR_U32(ctx, 31, 0x21D8F0u);
    ctx->pc = 0x21D8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D8E8u;
    // 0x21d8ec: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D8E8u, 0x21D8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D8F0u;
label_21d8f0:
    // 0x21d8f0: 0xae150550  sw          $s5, 0x550($s0)
    ctx->pc = 0x21d8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1360), GPR_U32(ctx, 21));
    // 0x21d8f4: 0x260f0550  addiu       $t7, $s0, 0x550
    ctx->pc = 0x21d8f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1360));
    // 0x21d8f8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d8fc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D8FCu;
    SET_GPR_U32(ctx, 31, 0x21D904u);
    ctx->pc = 0x21D900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D8FCu;
    // 0x21d900: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D8FCu, 0x21D904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D904u;
label_21d904:
    // 0x21d904: 0xae150534  sw          $s5, 0x534($s0)
    ctx->pc = 0x21d904u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1332), GPR_U32(ctx, 21));
    // 0x21d908: 0x260f0534  addiu       $t7, $s0, 0x534
    ctx->pc = 0x21d908u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1332));
    // 0x21d90c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d90cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d910: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D910u;
    SET_GPR_U32(ctx, 31, 0x21D918u);
    ctx->pc = 0x21D914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D910u;
    // 0x21d914: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D910u, 0x21D918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D918u;
label_21d918:
    // 0x21d918: 0xae160524  sw          $s6, 0x524($s0)
    ctx->pc = 0x21d918u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1316), GPR_U32(ctx, 22));
    // 0x21d91c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D91Cu;
    SET_GPR_U32(ctx, 31, 0x21D924u);
    ctx->pc = 0x21D920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D91Cu;
    // 0x21d920: 0x26040524  addiu       $a0, $s0, 0x524 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1316));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D91Cu, 0x21D924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D924u;
label_21d924:
    // 0x21d924: 0xae170514  sw          $s7, 0x514($s0)
    ctx->pc = 0x21d924u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1300), GPR_U32(ctx, 23));
    // 0x21d928: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D928u;
    SET_GPR_U32(ctx, 31, 0x21D930u);
    ctx->pc = 0x21D92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D928u;
    // 0x21d92c: 0x26040514  addiu       $a0, $s0, 0x514 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D928u, 0x21D930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D930u;
label_21d930:
    // 0x21d930: 0xae1504f8  sw          $s5, 0x4F8($s0)
    ctx->pc = 0x21d930u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1272), GPR_U32(ctx, 21));
    // 0x21d934: 0x260f04f8  addiu       $t7, $s0, 0x4F8
    ctx->pc = 0x21d934u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1272));
    // 0x21d938: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d93c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D93Cu;
    SET_GPR_U32(ctx, 31, 0x21D944u);
    ctx->pc = 0x21D940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D93Cu;
    // 0x21d940: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D93Cu, 0x21D944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D944u;
label_21d944:
    // 0x21d944: 0xae1504dc  sw          $s5, 0x4DC($s0)
    ctx->pc = 0x21d944u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1244), GPR_U32(ctx, 21));
    // 0x21d948: 0x260f04dc  addiu       $t7, $s0, 0x4DC
    ctx->pc = 0x21d948u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1244));
    // 0x21d94c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d950: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D950u;
    SET_GPR_U32(ctx, 31, 0x21D958u);
    ctx->pc = 0x21D954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D950u;
    // 0x21d954: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D950u, 0x21D958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D958u;
label_21d958:
    // 0x21d958: 0xae1504c0  sw          $s5, 0x4C0($s0)
    ctx->pc = 0x21d958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1216), GPR_U32(ctx, 21));
    // 0x21d95c: 0x260f04c0  addiu       $t7, $s0, 0x4C0
    ctx->pc = 0x21d95cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1216));
    // 0x21d960: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21d960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d964: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D964u;
    SET_GPR_U32(ctx, 31, 0x21D96Cu);
    ctx->pc = 0x21D968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D964u;
    // 0x21d968: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D964u, 0x21D96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D96Cu;
label_21d96c:
    // 0x21d96c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21d96cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21d970: 0x260404b0  addiu       $a0, $s0, 0x4B0
    ctx->pc = 0x21d970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1200));
    // 0x21d974: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21d974u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21d978: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D978u;
    SET_GPR_U32(ctx, 31, 0x21D980u);
    ctx->pc = 0x21D97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D978u;
    // 0x21d97c: 0xae0f04b0  sw          $t7, 0x4B0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1200), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D978u, 0x21D980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D980u;
label_21d980:
    // 0x21d980: 0xae1704a0  sw          $s7, 0x4A0($s0)
    ctx->pc = 0x21d980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1184), GPR_U32(ctx, 23));
    // 0x21d984: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D984u;
    SET_GPR_U32(ctx, 31, 0x21D98Cu);
    ctx->pc = 0x21D988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D984u;
    // 0x21d988: 0x260404a0  addiu       $a0, $s0, 0x4A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D984u, 0x21D98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D98Cu;
label_21d98c:
    // 0x21d98c: 0xae170490  sw          $s7, 0x490($s0)
    ctx->pc = 0x21d98cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1168), GPR_U32(ctx, 23));
    // 0x21d990: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D990u;
    SET_GPR_U32(ctx, 31, 0x21D998u);
    ctx->pc = 0x21D994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D990u;
    // 0x21d994: 0x26040490  addiu       $a0, $s0, 0x490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D990u, 0x21D998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D998u;
label_21d998:
    // 0x21d998: 0xae160480  sw          $s6, 0x480($s0)
    ctx->pc = 0x21d998u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1152), GPR_U32(ctx, 22));
    // 0x21d99c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D99Cu;
    SET_GPR_U32(ctx, 31, 0x21D9A4u);
    ctx->pc = 0x21D9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D99Cu;
    // 0x21d9a0: 0x26040480  addiu       $a0, $s0, 0x480 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D99Cu, 0x21D9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D9A4u;
label_21d9a4:
    // 0x21d9a4: 0xae160470  sw          $s6, 0x470($s0)
    ctx->pc = 0x21d9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1136), GPR_U32(ctx, 22));
    // 0x21d9a8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D9A8u;
    SET_GPR_U32(ctx, 31, 0x21D9B0u);
    ctx->pc = 0x21D9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D9A8u;
    // 0x21d9ac: 0x26040470  addiu       $a0, $s0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D9A8u, 0x21D9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D9B0u;
label_21d9b0:
    // 0x21d9b0: 0xae160460  sw          $s6, 0x460($s0)
    ctx->pc = 0x21d9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1120), GPR_U32(ctx, 22));
    // 0x21d9b4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D9B4u;
    SET_GPR_U32(ctx, 31, 0x21D9BCu);
    ctx->pc = 0x21D9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D9B4u;
    // 0x21d9b8: 0x26040460  addiu       $a0, $s0, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D9B4u, 0x21D9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D9BCu;
label_21d9bc:
    // 0x21d9bc: 0xae160450  sw          $s6, 0x450($s0)
    ctx->pc = 0x21d9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1104), GPR_U32(ctx, 22));
    // 0x21d9c0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D9C0u;
    SET_GPR_U32(ctx, 31, 0x21D9C8u);
    ctx->pc = 0x21D9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D9C0u;
    // 0x21d9c4: 0x26040450  addiu       $a0, $s0, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D9C0u, 0x21D9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D9C8u;
label_21d9c8:
    // 0x21d9c8: 0xae160440  sw          $s6, 0x440($s0)
    ctx->pc = 0x21d9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1088), GPR_U32(ctx, 22));
    // 0x21d9cc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D9CCu;
    SET_GPR_U32(ctx, 31, 0x21D9D4u);
    ctx->pc = 0x21D9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D9CCu;
    // 0x21d9d0: 0x26040440  addiu       $a0, $s0, 0x440 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D9CCu, 0x21D9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D9D4u;
label_21d9d4:
    // 0x21d9d4: 0xae160430  sw          $s6, 0x430($s0)
    ctx->pc = 0x21d9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1072), GPR_U32(ctx, 22));
    // 0x21d9d8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D9D8u;
    SET_GPR_U32(ctx, 31, 0x21D9E0u);
    ctx->pc = 0x21D9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D9D8u;
    // 0x21d9dc: 0x26040430  addiu       $a0, $s0, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D9D8u, 0x21D9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D9E0u;
label_21d9e0:
    // 0x21d9e0: 0xae160420  sw          $s6, 0x420($s0)
    ctx->pc = 0x21d9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1056), GPR_U32(ctx, 22));
    // 0x21d9e4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D9E4u;
    SET_GPR_U32(ctx, 31, 0x21D9ECu);
    ctx->pc = 0x21D9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D9E4u;
    // 0x21d9e8: 0x26040420  addiu       $a0, $s0, 0x420 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D9E4u, 0x21D9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D9ECu;
label_21d9ec:
    // 0x21d9ec: 0xae160410  sw          $s6, 0x410($s0)
    ctx->pc = 0x21d9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1040), GPR_U32(ctx, 22));
    // 0x21d9f0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D9F0u;
    SET_GPR_U32(ctx, 31, 0x21D9F8u);
    ctx->pc = 0x21D9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D9F0u;
    // 0x21d9f4: 0x26040410  addiu       $a0, $s0, 0x410 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D9F0u, 0x21D9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D9F8u;
label_21d9f8:
    // 0x21d9f8: 0xae160400  sw          $s6, 0x400($s0)
    ctx->pc = 0x21d9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1024), GPR_U32(ctx, 22));
    // 0x21d9fc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21D9FCu;
    SET_GPR_U32(ctx, 31, 0x21DA04u);
    ctx->pc = 0x21DA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D9FCu;
    // 0x21da00: 0x26040400  addiu       $a0, $s0, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21D9FCu, 0x21DA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA04u;
label_21da04:
    // 0x21da04: 0xae1603f0  sw          $s6, 0x3F0($s0)
    ctx->pc = 0x21da04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1008), GPR_U32(ctx, 22));
    // 0x21da08: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21DA08u;
    SET_GPR_U32(ctx, 31, 0x21DA10u);
    ctx->pc = 0x21DA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DA08u;
    // 0x21da0c: 0x260403f0  addiu       $a0, $s0, 0x3F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21DA08u, 0x21DA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA10u;
label_21da10:
    // 0x21da10: 0xae1603e0  sw          $s6, 0x3E0($s0)
    ctx->pc = 0x21da10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 992), GPR_U32(ctx, 22));
    // 0x21da14: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21DA14u;
    SET_GPR_U32(ctx, 31, 0x21DA1Cu);
    ctx->pc = 0x21DA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DA14u;
    // 0x21da18: 0x260403e0  addiu       $a0, $s0, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21DA14u, 0x21DA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA1Cu;
label_21da1c:
    // 0x21da1c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DA1Cu;
    SET_GPR_U32(ctx, 31, 0x21DA24u);
    ctx->pc = 0x21DA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DA1Cu;
    // 0x21da20: 0x260403c0  addiu       $a0, $s0, 0x3C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DA1Cu, 0x21DA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA24u;
label_21da24:
    // 0x21da24: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21da24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21da28: 0x260e039c  addiu       $t6, $s0, 0x39C
    ctx->pc = 0x21da28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 924));
    // 0x21da2c: 0x25ef6028  addiu       $t7, $t7, 0x6028
    ctx->pc = 0x21da2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24616));
    // 0x21da30: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x21da30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21da34: 0xae0f039c  sw          $t7, 0x39C($s0)
    ctx->pc = 0x21da34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 924), GPR_U32(ctx, 15));
    // 0x21da38: 0x25ef003c  addiu       $t7, $t7, 0x3C
    ctx->pc = 0x21da38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 60));
    // 0x21da3c: 0xc04df48  jal         func_137D20
    ctx->pc = 0x21DA3Cu;
    SET_GPR_U32(ctx, 31, 0x21DA44u);
    ctx->pc = 0x21DA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DA3Cu;
    // 0x21da40: 0xadcf0004  sw          $t7, 0x4($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D20u, 0x21DA3Cu, 0x21DA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA44u;
label_21da44:
    // 0x21da44: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DA44u;
    SET_GPR_U32(ctx, 31, 0x21DA4Cu);
    ctx->pc = 0x21DA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DA44u;
    // 0x21da48: 0x2604037c  addiu       $a0, $s0, 0x37C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 892));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DA44u, 0x21DA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA4Cu;
label_21da4c:
    // 0x21da4c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DA4Cu;
    SET_GPR_U32(ctx, 31, 0x21DA54u);
    ctx->pc = 0x21DA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DA4Cu;
    // 0x21da50: 0x2604035c  addiu       $a0, $s0, 0x35C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 860));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DA4Cu, 0x21DA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA54u;
label_21da54:
    // 0x21da54: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DA54u;
    SET_GPR_U32(ctx, 31, 0x21DA5Cu);
    ctx->pc = 0x21DA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DA54u;
    // 0x21da58: 0x2604033c  addiu       $a0, $s0, 0x33C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DA54u, 0x21DA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA5Cu;
label_21da5c:
    // 0x21da5c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DA5Cu;
    SET_GPR_U32(ctx, 31, 0x21DA64u);
    ctx->pc = 0x21DA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DA5Cu;
    // 0x21da60: 0x2604031c  addiu       $a0, $s0, 0x31C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 796));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DA5Cu, 0x21DA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA64u;
label_21da64:
    // 0x21da64: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DA64u;
    SET_GPR_U32(ctx, 31, 0x21DA6Cu);
    ctx->pc = 0x21DA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DA64u;
    // 0x21da68: 0x260402fc  addiu       $a0, $s0, 0x2FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DA64u, 0x21DA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA6Cu;
label_21da6c:
    // 0x21da6c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DA6Cu;
    SET_GPR_U32(ctx, 31, 0x21DA74u);
    ctx->pc = 0x21DA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DA6Cu;
    // 0x21da70: 0x260402dc  addiu       $a0, $s0, 0x2DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 732));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DA6Cu, 0x21DA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA74u;
label_21da74:
    // 0x21da74: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DA74u;
    SET_GPR_U32(ctx, 31, 0x21DA7Cu);
    ctx->pc = 0x21DA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DA74u;
    // 0x21da78: 0x260402bc  addiu       $a0, $s0, 0x2BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 700));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DA74u, 0x21DA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA7Cu;
label_21da7c:
    // 0x21da7c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DA7Cu;
    SET_GPR_U32(ctx, 31, 0x21DA84u);
    ctx->pc = 0x21DA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DA7Cu;
    // 0x21da80: 0x2604029c  addiu       $a0, $s0, 0x29C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 668));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DA7Cu, 0x21DA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA84u;
label_21da84:
    // 0x21da84: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21da84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21da88: 0x260e0270  addiu       $t6, $s0, 0x270
    ctx->pc = 0x21da88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 624));
    // 0x21da8c: 0x25ef5fd8  addiu       $t7, $t7, 0x5FD8
    ctx->pc = 0x21da8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24536));
    // 0x21da90: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x21da90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21da94: 0xae0f0270  sw          $t7, 0x270($s0)
    ctx->pc = 0x21da94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 624), GPR_U32(ctx, 15));
    // 0x21da98: 0x25ef003c  addiu       $t7, $t7, 0x3C
    ctx->pc = 0x21da98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 60));
    // 0x21da9c: 0xc04df48  jal         func_137D20
    ctx->pc = 0x21DA9Cu;
    SET_GPR_U32(ctx, 31, 0x21DAA4u);
    ctx->pc = 0x21DAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DA9Cu;
    // 0x21daa0: 0xadcf0004  sw          $t7, 0x4($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D20u, 0x21DA9Cu, 0x21DAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DAA4u;
label_21daa4:
    // 0x21daa4: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DAA4u;
    SET_GPR_U32(ctx, 31, 0x21DAACu);
    ctx->pc = 0x21DAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DAA4u;
    // 0x21daa8: 0x26040250  addiu       $a0, $s0, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DAA4u, 0x21DAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DAACu;
label_21daac:
    // 0x21daac: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DAACu;
    SET_GPR_U32(ctx, 31, 0x21DAB4u);
    ctx->pc = 0x21DAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DAACu;
    // 0x21dab0: 0x26040230  addiu       $a0, $s0, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DAACu, 0x21DAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DAB4u;
label_21dab4:
    // 0x21dab4: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DAB4u;
    SET_GPR_U32(ctx, 31, 0x21DABCu);
    ctx->pc = 0x21DAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DAB4u;
    // 0x21dab8: 0x26040210  addiu       $a0, $s0, 0x210 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DAB4u, 0x21DABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DABCu;
label_21dabc:
    // 0x21dabc: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DABCu;
    SET_GPR_U32(ctx, 31, 0x21DAC4u);
    ctx->pc = 0x21DAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DABCu;
    // 0x21dac0: 0x260401f0  addiu       $a0, $s0, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DABCu, 0x21DAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DAC4u;
label_21dac4:
    // 0x21dac4: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DAC4u;
    SET_GPR_U32(ctx, 31, 0x21DACCu);
    ctx->pc = 0x21DAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DAC4u;
    // 0x21dac8: 0x260401d0  addiu       $a0, $s0, 0x1D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DAC4u, 0x21DACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DACCu;
label_21dacc:
    // 0x21dacc: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DACCu;
    SET_GPR_U32(ctx, 31, 0x21DAD4u);
    ctx->pc = 0x21DAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DACCu;
    // 0x21dad0: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DACCu, 0x21DAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DAD4u;
label_21dad4:
    // 0x21dad4: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DAD4u;
    SET_GPR_U32(ctx, 31, 0x21DADCu);
    ctx->pc = 0x21DAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DAD4u;
    // 0x21dad8: 0x26040190  addiu       $a0, $s0, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DAD4u, 0x21DADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DADCu;
label_21dadc:
    // 0x21dadc: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DADCu;
    SET_GPR_U32(ctx, 31, 0x21DAE4u);
    ctx->pc = 0x21DAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DADCu;
    // 0x21dae0: 0x26040170  addiu       $a0, $s0, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DADCu, 0x21DAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DAE4u;
label_21dae4:
    // 0x21dae4: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DAE4u;
    SET_GPR_U32(ctx, 31, 0x21DAECu);
    ctx->pc = 0x21DAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DAE4u;
    // 0x21dae8: 0x26040150  addiu       $a0, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DAE4u, 0x21DAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DAECu;
label_21daec:
    // 0x21daec: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DAECu;
    SET_GPR_U32(ctx, 31, 0x21DAF4u);
    ctx->pc = 0x21DAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DAECu;
    // 0x21daf0: 0x26040130  addiu       $a0, $s0, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DAECu, 0x21DAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DAF4u;
label_21daf4:
    // 0x21daf4: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DAF4u;
    SET_GPR_U32(ctx, 31, 0x21DAFCu);
    ctx->pc = 0x21DAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DAF4u;
    // 0x21daf8: 0x26040110  addiu       $a0, $s0, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DAF4u, 0x21DAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DAFCu;
label_21dafc:
    // 0x21dafc: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DAFCu;
    SET_GPR_U32(ctx, 31, 0x21DB04u);
    ctx->pc = 0x21DB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DAFCu;
    // 0x21db00: 0x260400f0  addiu       $a0, $s0, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DAFCu, 0x21DB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DB04u;
label_21db04:
    // 0x21db04: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DB04u;
    SET_GPR_U32(ctx, 31, 0x21DB0Cu);
    ctx->pc = 0x21DB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DB04u;
    // 0x21db08: 0x260400d0  addiu       $a0, $s0, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DB04u, 0x21DB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DB0Cu;
label_21db0c:
    // 0x21db0c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DB0Cu;
    SET_GPR_U32(ctx, 31, 0x21DB14u);
    ctx->pc = 0x21DB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DB0Cu;
    // 0x21db10: 0x260400b0  addiu       $a0, $s0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DB0Cu, 0x21DB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DB14u;
label_21db14:
    // 0x21db14: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DB14u;
    SET_GPR_U32(ctx, 31, 0x21DB1Cu);
    ctx->pc = 0x21DB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DB14u;
    // 0x21db18: 0x26040090  addiu       $a0, $s0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DB14u, 0x21DB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DB1Cu;
label_21db1c:
    // 0x21db1c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DB1Cu;
    SET_GPR_U32(ctx, 31, 0x21DB24u);
    ctx->pc = 0x21DB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DB1Cu;
    // 0x21db20: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DB1Cu, 0x21DB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DB24u;
label_21db24:
    // 0x21db24: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21DB24u;
    SET_GPR_U32(ctx, 31, 0x21DB2Cu);
    ctx->pc = 0x21DB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DB24u;
    // 0x21db28: 0x26040050  addiu       $a0, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21DB24u, 0x21DB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DB2Cu;
label_21db2c:
    // 0x21db2c: 0xc04dda0  jal         func_137680
    ctx->pc = 0x21DB2Cu;
    SET_GPR_U32(ctx, 31, 0x21DB34u);
    ctx->pc = 0x21DB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DB2Cu;
    // 0x21db30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137680u, 0x21DB2Cu, 0x21DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DB34u;
label_21db34:
    // 0x21db34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21db34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21db38: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x21db38u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21db3c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x21db3cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21db40: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x21db40u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21db44: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x21db44u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21db48: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x21db48u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21db4c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x21db4cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21db50: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x21db50u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x21db54: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x21db54u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21db58: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x21db58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x21db5c: 0x3e00008  jr          $ra
    ctx->pc = 0x21DB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21DB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DB5Cu;
        // 0x21db60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DB64u;
    // 0x21db64: 0x0  nop
    ctx->pc = 0x21db64u;
    // NOP
    ctx->pc = 0x21db68u;
}
