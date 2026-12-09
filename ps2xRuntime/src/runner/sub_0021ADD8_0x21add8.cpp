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

// Function: sub_0021ADD8
// Address: 0x21add8 - 0x21bd08
void sub_0021ADD8_0x21add8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021ADD8_0x21add8");
#endif

    switch (ctx->pc) {
        case 0x21ae44u: goto label_21ae44;
        case 0x21ae64u: goto label_21ae64;
        case 0x21ae70u: goto label_21ae70;
        case 0x21ae7cu: goto label_21ae7c;
        case 0x21ae88u: goto label_21ae88;
        case 0x21ae94u: goto label_21ae94;
        case 0x21aea0u: goto label_21aea0;
        case 0x21aeacu: goto label_21aeac;
        case 0x21aeb8u: goto label_21aeb8;
        case 0x21aec4u: goto label_21aec4;
        case 0x21aed0u: goto label_21aed0;
        case 0x21aedcu: goto label_21aedc;
        case 0x21aee8u: goto label_21aee8;
        case 0x21aef4u: goto label_21aef4;
        case 0x21af00u: goto label_21af00;
        case 0x21af0cu: goto label_21af0c;
        case 0x21af18u: goto label_21af18;
        case 0x21af24u: goto label_21af24;
        case 0x21af30u: goto label_21af30;
        case 0x21af3cu: goto label_21af3c;
        case 0x21af48u: goto label_21af48;
        case 0x21af54u: goto label_21af54;
        case 0x21af60u: goto label_21af60;
        case 0x21af6cu: goto label_21af6c;
        case 0x21af78u: goto label_21af78;
        case 0x21af84u: goto label_21af84;
        case 0x21af90u: goto label_21af90;
        case 0x21af9cu: goto label_21af9c;
        case 0x21afa8u: goto label_21afa8;
        case 0x21afb4u: goto label_21afb4;
        case 0x21afc0u: goto label_21afc0;
        case 0x21afccu: goto label_21afcc;
        case 0x21afd8u: goto label_21afd8;
        case 0x21afe4u: goto label_21afe4;
        case 0x21aff0u: goto label_21aff0;
        case 0x21affcu: goto label_21affc;
        case 0x21b008u: goto label_21b008;
        case 0x21b014u: goto label_21b014;
        case 0x21b020u: goto label_21b020;
        case 0x21b02cu: goto label_21b02c;
        case 0x21b038u: goto label_21b038;
        case 0x21b044u: goto label_21b044;
        case 0x21b050u: goto label_21b050;
        case 0x21b05cu: goto label_21b05c;
        case 0x21b068u: goto label_21b068;
        case 0x21b074u: goto label_21b074;
        case 0x21b080u: goto label_21b080;
        case 0x21b08cu: goto label_21b08c;
        case 0x21b098u: goto label_21b098;
        case 0x21b0a4u: goto label_21b0a4;
        case 0x21b0b0u: goto label_21b0b0;
        case 0x21b0bcu: goto label_21b0bc;
        case 0x21b0c8u: goto label_21b0c8;
        case 0x21b0d4u: goto label_21b0d4;
        case 0x21b0e0u: goto label_21b0e0;
        case 0x21b0ecu: goto label_21b0ec;
        case 0x21b0f8u: goto label_21b0f8;
        case 0x21b104u: goto label_21b104;
        case 0x21b110u: goto label_21b110;
        case 0x21b11cu: goto label_21b11c;
        case 0x21b128u: goto label_21b128;
        case 0x21b134u: goto label_21b134;
        case 0x21b140u: goto label_21b140;
        case 0x21b14cu: goto label_21b14c;
        case 0x21b158u: goto label_21b158;
        case 0x21b164u: goto label_21b164;
        case 0x21b170u: goto label_21b170;
        case 0x21b17cu: goto label_21b17c;
        case 0x21b188u: goto label_21b188;
        case 0x21b194u: goto label_21b194;
        case 0x21b1a0u: goto label_21b1a0;
        case 0x21b1acu: goto label_21b1ac;
        case 0x21b1b8u: goto label_21b1b8;
        case 0x21b1c4u: goto label_21b1c4;
        case 0x21b1d0u: goto label_21b1d0;
        case 0x21b1dcu: goto label_21b1dc;
        case 0x21b1e8u: goto label_21b1e8;
        case 0x21b1f4u: goto label_21b1f4;
        case 0x21b200u: goto label_21b200;
        case 0x21b20cu: goto label_21b20c;
        case 0x21b218u: goto label_21b218;
        case 0x21b224u: goto label_21b224;
        case 0x21b230u: goto label_21b230;
        case 0x21b23cu: goto label_21b23c;
        case 0x21b248u: goto label_21b248;
        case 0x21b254u: goto label_21b254;
        case 0x21b260u: goto label_21b260;
        case 0x21b26cu: goto label_21b26c;
        case 0x21b278u: goto label_21b278;
        case 0x21b284u: goto label_21b284;
        case 0x21b290u: goto label_21b290;
        case 0x21b29cu: goto label_21b29c;
        case 0x21b2a8u: goto label_21b2a8;
        case 0x21b2b4u: goto label_21b2b4;
        case 0x21b2c0u: goto label_21b2c0;
        case 0x21b2ccu: goto label_21b2cc;
        case 0x21b2d8u: goto label_21b2d8;
        case 0x21b2ecu: goto label_21b2ec;
        case 0x21b2fcu: goto label_21b2fc;
        case 0x21b308u: goto label_21b308;
        case 0x21b314u: goto label_21b314;
        case 0x21b320u: goto label_21b320;
        case 0x21b32cu: goto label_21b32c;
        case 0x21b338u: goto label_21b338;
        case 0x21b344u: goto label_21b344;
        case 0x21b350u: goto label_21b350;
        case 0x21b35cu: goto label_21b35c;
        case 0x21b368u: goto label_21b368;
        case 0x21b37cu: goto label_21b37c;
        case 0x21b388u: goto label_21b388;
        case 0x21b394u: goto label_21b394;
        case 0x21b3a0u: goto label_21b3a0;
        case 0x21b3acu: goto label_21b3ac;
        case 0x21b3b8u: goto label_21b3b8;
        case 0x21b3c4u: goto label_21b3c4;
        case 0x21b3d0u: goto label_21b3d0;
        case 0x21b3dcu: goto label_21b3dc;
        case 0x21b3e8u: goto label_21b3e8;
        case 0x21b3f4u: goto label_21b3f4;
        case 0x21b414u: goto label_21b414;
        case 0x21b420u: goto label_21b420;
        case 0x21b42cu: goto label_21b42c;
        case 0x21b434u: goto label_21b434;
        case 0x21b440u: goto label_21b440;
        case 0x21b44cu: goto label_21b44c;
        case 0x21b458u: goto label_21b458;
        case 0x21b464u: goto label_21b464;
        case 0x21b470u: goto label_21b470;
        case 0x21b47cu: goto label_21b47c;
        case 0x21b490u: goto label_21b490;
        case 0x21b4a8u: goto label_21b4a8;
        case 0x21b4bcu: goto label_21b4bc;
        case 0x21b4d0u: goto label_21b4d0;
        case 0x21b4e4u: goto label_21b4e4;
        case 0x21b4f8u: goto label_21b4f8;
        case 0x21b50cu: goto label_21b50c;
        case 0x21b518u: goto label_21b518;
        case 0x21b524u: goto label_21b524;
        case 0x21b530u: goto label_21b530;
        case 0x21b53cu: goto label_21b53c;
        case 0x21b544u: goto label_21b544;
        case 0x21b550u: goto label_21b550;
        case 0x21b55cu: goto label_21b55c;
        case 0x21b570u: goto label_21b570;
        case 0x21b57cu: goto label_21b57c;
        case 0x21b588u: goto label_21b588;
        case 0x21b594u: goto label_21b594;
        case 0x21b5a0u: goto label_21b5a0;
        case 0x21b5acu: goto label_21b5ac;
        case 0x21b5b8u: goto label_21b5b8;
        case 0x21b5c4u: goto label_21b5c4;
        case 0x21b5d0u: goto label_21b5d0;
        case 0x21b5dcu: goto label_21b5dc;
        case 0x21b5f0u: goto label_21b5f0;
        case 0x21b604u: goto label_21b604;
        case 0x21b618u: goto label_21b618;
        case 0x21b624u: goto label_21b624;
        case 0x21b638u: goto label_21b638;
        case 0x21b644u: goto label_21b644;
        case 0x21b658u: goto label_21b658;
        case 0x21b66cu: goto label_21b66c;
        case 0x21b678u: goto label_21b678;
        case 0x21b68cu: goto label_21b68c;
        case 0x21b698u: goto label_21b698;
        case 0x21b6acu: goto label_21b6ac;
        case 0x21b6b8u: goto label_21b6b8;
        case 0x21b6ccu: goto label_21b6cc;
        case 0x21b6d8u: goto label_21b6d8;
        case 0x21b6e4u: goto label_21b6e4;
        case 0x21b6f0u: goto label_21b6f0;
        case 0x21b6fcu: goto label_21b6fc;
        case 0x21b708u: goto label_21b708;
        case 0x21b714u: goto label_21b714;
        case 0x21b720u: goto label_21b720;
        case 0x21b72cu: goto label_21b72c;
        case 0x21b738u: goto label_21b738;
        case 0x21b744u: goto label_21b744;
        case 0x21b750u: goto label_21b750;
        case 0x21b75cu: goto label_21b75c;
        case 0x21b770u: goto label_21b770;
        case 0x21b77cu: goto label_21b77c;
        case 0x21b788u: goto label_21b788;
        case 0x21b794u: goto label_21b794;
        case 0x21b7a0u: goto label_21b7a0;
        case 0x21b7b4u: goto label_21b7b4;
        case 0x21b7c0u: goto label_21b7c0;
        case 0x21b7ccu: goto label_21b7cc;
        case 0x21b7d8u: goto label_21b7d8;
        case 0x21b7e4u: goto label_21b7e4;
        case 0x21b7f8u: goto label_21b7f8;
        case 0x21b804u: goto label_21b804;
        case 0x21b818u: goto label_21b818;
        case 0x21b824u: goto label_21b824;
        case 0x21b830u: goto label_21b830;
        case 0x21b844u: goto label_21b844;
        case 0x21b858u: goto label_21b858;
        case 0x21b864u: goto label_21b864;
        case 0x21b874u: goto label_21b874;
        case 0x21b884u: goto label_21b884;
        case 0x21b890u: goto label_21b890;
        case 0x21b89cu: goto label_21b89c;
        case 0x21b8a8u: goto label_21b8a8;
        case 0x21b8b4u: goto label_21b8b4;
        case 0x21b8c0u: goto label_21b8c0;
        case 0x21b8ccu: goto label_21b8cc;
        case 0x21b8d8u: goto label_21b8d8;
        case 0x21b8ecu: goto label_21b8ec;
        case 0x21b900u: goto label_21b900;
        case 0x21b914u: goto label_21b914;
        case 0x21b928u: goto label_21b928;
        case 0x21b93cu: goto label_21b93c;
        case 0x21b950u: goto label_21b950;
        case 0x21b964u: goto label_21b964;
        case 0x21b978u: goto label_21b978;
        case 0x21b984u: goto label_21b984;
        case 0x21b990u: goto label_21b990;
        case 0x21b99cu: goto label_21b99c;
        case 0x21b9a8u: goto label_21b9a8;
        case 0x21b9b4u: goto label_21b9b4;
        case 0x21b9c8u: goto label_21b9c8;
        case 0x21b9d4u: goto label_21b9d4;
        case 0x21b9e0u: goto label_21b9e0;
        case 0x21b9f4u: goto label_21b9f4;
        case 0x21ba00u: goto label_21ba00;
        case 0x21ba14u: goto label_21ba14;
        case 0x21ba20u: goto label_21ba20;
        case 0x21ba34u: goto label_21ba34;
        case 0x21ba48u: goto label_21ba48;
        case 0x21ba54u: goto label_21ba54;
        case 0x21ba68u: goto label_21ba68;
        case 0x21ba7cu: goto label_21ba7c;
        case 0x21ba90u: goto label_21ba90;
        case 0x21baa4u: goto label_21baa4;
        case 0x21bab8u: goto label_21bab8;
        case 0x21bac4u: goto label_21bac4;
        case 0x21bad0u: goto label_21bad0;
        case 0x21bae4u: goto label_21bae4;
        case 0x21baf8u: goto label_21baf8;
        case 0x21bb0cu: goto label_21bb0c;
        case 0x21bb20u: goto label_21bb20;
        case 0x21bb2cu: goto label_21bb2c;
        case 0x21bb38u: goto label_21bb38;
        case 0x21bb44u: goto label_21bb44;
        case 0x21bb50u: goto label_21bb50;
        case 0x21bb5cu: goto label_21bb5c;
        case 0x21bb68u: goto label_21bb68;
        case 0x21bb74u: goto label_21bb74;
        case 0x21bb80u: goto label_21bb80;
        case 0x21bb8cu: goto label_21bb8c;
        case 0x21bb98u: goto label_21bb98;
        case 0x21bba4u: goto label_21bba4;
        case 0x21bbb0u: goto label_21bbb0;
        case 0x21bbbcu: goto label_21bbbc;
        case 0x21bbc4u: goto label_21bbc4;
        case 0x21bbe4u: goto label_21bbe4;
        case 0x21bbecu: goto label_21bbec;
        case 0x21bbf4u: goto label_21bbf4;
        case 0x21bbfcu: goto label_21bbfc;
        case 0x21bc04u: goto label_21bc04;
        case 0x21bc0cu: goto label_21bc0c;
        case 0x21bc14u: goto label_21bc14;
        case 0x21bc1cu: goto label_21bc1c;
        case 0x21bc24u: goto label_21bc24;
        case 0x21bc44u: goto label_21bc44;
        case 0x21bc4cu: goto label_21bc4c;
        case 0x21bc54u: goto label_21bc54;
        case 0x21bc5cu: goto label_21bc5c;
        case 0x21bc64u: goto label_21bc64;
        case 0x21bc6cu: goto label_21bc6c;
        case 0x21bc74u: goto label_21bc74;
        case 0x21bc7cu: goto label_21bc7c;
        case 0x21bc84u: goto label_21bc84;
        case 0x21bc8cu: goto label_21bc8c;
        case 0x21bc94u: goto label_21bc94;
        case 0x21bc9cu: goto label_21bc9c;
        case 0x21bca4u: goto label_21bca4;
        case 0x21bcacu: goto label_21bcac;
        case 0x21bcb4u: goto label_21bcb4;
        case 0x21bcbcu: goto label_21bcbc;
        case 0x21bcc4u: goto label_21bcc4;
        case 0x21bcccu: goto label_21bccc;
        case 0x21bcd4u: goto label_21bcd4;
        default: break;
    }

    ctx->pc = 0x21add8u;

    // 0x21add8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21add8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21addc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21addcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21ade0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x21ade0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x21ade4: 0x25ef5fb8  addiu       $t7, $t7, 0x5FB8
    ctx->pc = 0x21ade4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24504));
    // 0x21ade8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x21ade8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x21adec: 0x3c130034  lui         $s3, 0x34
    ctx->pc = 0x21adecu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)52 << 16));
    // 0x21adf0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x21adf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x21adf4: 0x267365b0  addiu       $s3, $s3, 0x65B0
    ctx->pc = 0x21adf4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 26032));
    // 0x21adf8: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x21adf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x21adfc: 0xac93152c  sw          $s3, 0x152C($a0)
    ctx->pc = 0x21adfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 5420), GPR_U32(ctx, 19));
    // 0x21ae00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21ae00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ae04: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x21ae04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x21ae08: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x21ae08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x21ae0c: 0x2484152c  addiu       $a0, $a0, 0x152C
    ctx->pc = 0x21ae0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5420));
    // 0x21ae10: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x21ae10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x21ae14: 0x3c110034  lui         $s1, 0x34
    ctx->pc = 0x21ae14u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
    // 0x21ae18: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x21ae18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x21ae1c: 0x26316138  addiu       $s1, $s1, 0x6138
    ctx->pc = 0x21ae1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24888));
    // 0x21ae20: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x21ae20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x21ae24: 0x3c120034  lui         $s2, 0x34
    ctx->pc = 0x21ae24u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)52 << 16));
    // 0x21ae28: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x21ae28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x21ae2c: 0x26526520  addiu       $s2, $s2, 0x6520
    ctx->pc = 0x21ae2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 25888));
    // 0x21ae30: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x21ae30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x21ae34: 0x3c140034  lui         $s4, 0x34
    ctx->pc = 0x21ae34u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)52 << 16));
    // 0x21ae38: 0x26946568  addiu       $s4, $s4, 0x6568
    ctx->pc = 0x21ae38u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 25960));
    // 0x21ae3c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AE3Cu;
    SET_GPR_U32(ctx, 31, 0x21AE44u);
    ctx->pc = 0x21AE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AE3Cu;
    // 0x21ae40: 0x3c150034  lui         $s5, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)52 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AE3Cu, 0x21AE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AE44u;
label_21ae44:
    // 0x21ae44: 0x26b564d8  addiu       $s5, $s5, 0x64D8
    ctx->pc = 0x21ae44u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 25816));
    // 0x21ae48: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21ae48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21ae4c: 0x2604151c  addiu       $a0, $s0, 0x151C
    ctx->pc = 0x21ae4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5404));
    // 0x21ae50: 0x25fe6490  addiu       $fp, $t7, 0x6490
    ctx->pc = 0x21ae50u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 15), 25744));
    // 0x21ae54: 0x260b02d  daddu       $s6, $s3, $zero
    ctx->pc = 0x21ae54u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ae58: 0xae1e151c  sw          $fp, 0x151C($s0)
    ctx->pc = 0x21ae58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5404), GPR_U32(ctx, 30));
    // 0x21ae5c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AE5Cu;
    SET_GPR_U32(ctx, 31, 0x21AE64u);
    ctx->pc = 0x21AE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AE5Cu;
    // 0x21ae60: 0x220b82d  daddu       $s7, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AE5Cu, 0x21AE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AE64u;
label_21ae64:
    // 0x21ae64: 0xae11150c  sw          $s1, 0x150C($s0)
    ctx->pc = 0x21ae64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5388), GPR_U32(ctx, 17));
    // 0x21ae68: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AE68u;
    SET_GPR_U32(ctx, 31, 0x21AE70u);
    ctx->pc = 0x21AE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AE68u;
    // 0x21ae6c: 0x2604150c  addiu       $a0, $s0, 0x150C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AE68u, 0x21AE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AE70u;
label_21ae70:
    // 0x21ae70: 0xae1214fc  sw          $s2, 0x14FC($s0)
    ctx->pc = 0x21ae70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5372), GPR_U32(ctx, 18));
    // 0x21ae74: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AE74u;
    SET_GPR_U32(ctx, 31, 0x21AE7Cu);
    ctx->pc = 0x21AE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AE74u;
    // 0x21ae78: 0x260414fc  addiu       $a0, $s0, 0x14FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AE74u, 0x21AE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AE7Cu;
label_21ae7c:
    // 0x21ae7c: 0xae1214ec  sw          $s2, 0x14EC($s0)
    ctx->pc = 0x21ae7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5356), GPR_U32(ctx, 18));
    // 0x21ae80: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AE80u;
    SET_GPR_U32(ctx, 31, 0x21AE88u);
    ctx->pc = 0x21AE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AE80u;
    // 0x21ae84: 0x260414ec  addiu       $a0, $s0, 0x14EC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AE80u, 0x21AE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AE88u;
label_21ae88:
    // 0x21ae88: 0xae1214dc  sw          $s2, 0x14DC($s0)
    ctx->pc = 0x21ae88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5340), GPR_U32(ctx, 18));
    // 0x21ae8c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AE8Cu;
    SET_GPR_U32(ctx, 31, 0x21AE94u);
    ctx->pc = 0x21AE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AE8Cu;
    // 0x21ae90: 0x260414dc  addiu       $a0, $s0, 0x14DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AE8Cu, 0x21AE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AE94u;
label_21ae94:
    // 0x21ae94: 0xae1214cc  sw          $s2, 0x14CC($s0)
    ctx->pc = 0x21ae94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5324), GPR_U32(ctx, 18));
    // 0x21ae98: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AE98u;
    SET_GPR_U32(ctx, 31, 0x21AEA0u);
    ctx->pc = 0x21AE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AE98u;
    // 0x21ae9c: 0x260414cc  addiu       $a0, $s0, 0x14CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AE98u, 0x21AEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AEA0u;
label_21aea0:
    // 0x21aea0: 0xae1214bc  sw          $s2, 0x14BC($s0)
    ctx->pc = 0x21aea0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5308), GPR_U32(ctx, 18));
    // 0x21aea4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AEA4u;
    SET_GPR_U32(ctx, 31, 0x21AEACu);
    ctx->pc = 0x21AEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AEA4u;
    // 0x21aea8: 0x260414bc  addiu       $a0, $s0, 0x14BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5308));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AEA4u, 0x21AEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AEACu;
label_21aeac:
    // 0x21aeac: 0xae1214ac  sw          $s2, 0x14AC($s0)
    ctx->pc = 0x21aeacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5292), GPR_U32(ctx, 18));
    // 0x21aeb0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AEB0u;
    SET_GPR_U32(ctx, 31, 0x21AEB8u);
    ctx->pc = 0x21AEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AEB0u;
    // 0x21aeb4: 0x260414ac  addiu       $a0, $s0, 0x14AC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AEB0u, 0x21AEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AEB8u;
label_21aeb8:
    // 0x21aeb8: 0xae12149c  sw          $s2, 0x149C($s0)
    ctx->pc = 0x21aeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5276), GPR_U32(ctx, 18));
    // 0x21aebc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AEBCu;
    SET_GPR_U32(ctx, 31, 0x21AEC4u);
    ctx->pc = 0x21AEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AEBCu;
    // 0x21aec0: 0x2604149c  addiu       $a0, $s0, 0x149C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5276));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AEBCu, 0x21AEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AEC4u;
label_21aec4:
    // 0x21aec4: 0xae12148c  sw          $s2, 0x148C($s0)
    ctx->pc = 0x21aec4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5260), GPR_U32(ctx, 18));
    // 0x21aec8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AEC8u;
    SET_GPR_U32(ctx, 31, 0x21AED0u);
    ctx->pc = 0x21AECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AEC8u;
    // 0x21aecc: 0x2604148c  addiu       $a0, $s0, 0x148C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AEC8u, 0x21AED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AED0u;
label_21aed0:
    // 0x21aed0: 0xae12147c  sw          $s2, 0x147C($s0)
    ctx->pc = 0x21aed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5244), GPR_U32(ctx, 18));
    // 0x21aed4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AED4u;
    SET_GPR_U32(ctx, 31, 0x21AEDCu);
    ctx->pc = 0x21AED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AED4u;
    // 0x21aed8: 0x2604147c  addiu       $a0, $s0, 0x147C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AED4u, 0x21AEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AEDCu;
label_21aedc:
    // 0x21aedc: 0xae12146c  sw          $s2, 0x146C($s0)
    ctx->pc = 0x21aedcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5228), GPR_U32(ctx, 18));
    // 0x21aee0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AEE0u;
    SET_GPR_U32(ctx, 31, 0x21AEE8u);
    ctx->pc = 0x21AEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AEE0u;
    // 0x21aee4: 0x2604146c  addiu       $a0, $s0, 0x146C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AEE0u, 0x21AEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AEE8u;
label_21aee8:
    // 0x21aee8: 0xae11145c  sw          $s1, 0x145C($s0)
    ctx->pc = 0x21aee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5212), GPR_U32(ctx, 17));
    // 0x21aeec: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AEECu;
    SET_GPR_U32(ctx, 31, 0x21AEF4u);
    ctx->pc = 0x21AEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AEECu;
    // 0x21aef0: 0x2604145c  addiu       $a0, $s0, 0x145C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AEECu, 0x21AEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AEF4u;
label_21aef4:
    // 0x21aef4: 0xae14144c  sw          $s4, 0x144C($s0)
    ctx->pc = 0x21aef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5196), GPR_U32(ctx, 20));
    // 0x21aef8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AEF8u;
    SET_GPR_U32(ctx, 31, 0x21AF00u);
    ctx->pc = 0x21AEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AEF8u;
    // 0x21aefc: 0x2604144c  addiu       $a0, $s0, 0x144C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AEF8u, 0x21AF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF00u;
label_21af00:
    // 0x21af00: 0xae15143c  sw          $s5, 0x143C($s0)
    ctx->pc = 0x21af00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5180), GPR_U32(ctx, 21));
    // 0x21af04: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AF04u;
    SET_GPR_U32(ctx, 31, 0x21AF0Cu);
    ctx->pc = 0x21AF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF04u;
    // 0x21af08: 0x2604143c  addiu       $a0, $s0, 0x143C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AF04u, 0x21AF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF0Cu;
label_21af0c:
    // 0x21af0c: 0xae11142c  sw          $s1, 0x142C($s0)
    ctx->pc = 0x21af0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5164), GPR_U32(ctx, 17));
    // 0x21af10: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AF10u;
    SET_GPR_U32(ctx, 31, 0x21AF18u);
    ctx->pc = 0x21AF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF10u;
    // 0x21af14: 0x2604142c  addiu       $a0, $s0, 0x142C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AF10u, 0x21AF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF18u;
label_21af18:
    // 0x21af18: 0xae12141c  sw          $s2, 0x141C($s0)
    ctx->pc = 0x21af18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5148), GPR_U32(ctx, 18));
    // 0x21af1c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AF1Cu;
    SET_GPR_U32(ctx, 31, 0x21AF24u);
    ctx->pc = 0x21AF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF1Cu;
    // 0x21af20: 0x2604141c  addiu       $a0, $s0, 0x141C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AF1Cu, 0x21AF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF24u;
label_21af24:
    // 0x21af24: 0xae12140c  sw          $s2, 0x140C($s0)
    ctx->pc = 0x21af24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5132), GPR_U32(ctx, 18));
    // 0x21af28: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AF28u;
    SET_GPR_U32(ctx, 31, 0x21AF30u);
    ctx->pc = 0x21AF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF28u;
    // 0x21af2c: 0x2604140c  addiu       $a0, $s0, 0x140C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AF28u, 0x21AF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF30u;
label_21af30:
    // 0x21af30: 0xae1213fc  sw          $s2, 0x13FC($s0)
    ctx->pc = 0x21af30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5116), GPR_U32(ctx, 18));
    // 0x21af34: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AF34u;
    SET_GPR_U32(ctx, 31, 0x21AF3Cu);
    ctx->pc = 0x21AF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF34u;
    // 0x21af38: 0x260413fc  addiu       $a0, $s0, 0x13FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AF34u, 0x21AF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF3Cu;
label_21af3c:
    // 0x21af3c: 0xae1213ec  sw          $s2, 0x13EC($s0)
    ctx->pc = 0x21af3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5100), GPR_U32(ctx, 18));
    // 0x21af40: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AF40u;
    SET_GPR_U32(ctx, 31, 0x21AF48u);
    ctx->pc = 0x21AF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF40u;
    // 0x21af44: 0x260413ec  addiu       $a0, $s0, 0x13EC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AF40u, 0x21AF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF48u;
label_21af48:
    // 0x21af48: 0xae1213dc  sw          $s2, 0x13DC($s0)
    ctx->pc = 0x21af48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5084), GPR_U32(ctx, 18));
    // 0x21af4c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AF4Cu;
    SET_GPR_U32(ctx, 31, 0x21AF54u);
    ctx->pc = 0x21AF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF4Cu;
    // 0x21af50: 0x260413dc  addiu       $a0, $s0, 0x13DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5084));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AF4Cu, 0x21AF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF54u;
label_21af54:
    // 0x21af54: 0xae1213cc  sw          $s2, 0x13CC($s0)
    ctx->pc = 0x21af54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5068), GPR_U32(ctx, 18));
    // 0x21af58: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AF58u;
    SET_GPR_U32(ctx, 31, 0x21AF60u);
    ctx->pc = 0x21AF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF58u;
    // 0x21af5c: 0x260413cc  addiu       $a0, $s0, 0x13CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5068));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AF58u, 0x21AF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF60u;
label_21af60:
    // 0x21af60: 0xae1213bc  sw          $s2, 0x13BC($s0)
    ctx->pc = 0x21af60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5052), GPR_U32(ctx, 18));
    // 0x21af64: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AF64u;
    SET_GPR_U32(ctx, 31, 0x21AF6Cu);
    ctx->pc = 0x21AF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF64u;
    // 0x21af68: 0x260413bc  addiu       $a0, $s0, 0x13BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5052));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AF64u, 0x21AF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF6Cu;
label_21af6c:
    // 0x21af6c: 0xae1213ac  sw          $s2, 0x13AC($s0)
    ctx->pc = 0x21af6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5036), GPR_U32(ctx, 18));
    // 0x21af70: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AF70u;
    SET_GPR_U32(ctx, 31, 0x21AF78u);
    ctx->pc = 0x21AF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF70u;
    // 0x21af74: 0x260413ac  addiu       $a0, $s0, 0x13AC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5036));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AF70u, 0x21AF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF78u;
label_21af78:
    // 0x21af78: 0xae12139c  sw          $s2, 0x139C($s0)
    ctx->pc = 0x21af78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5020), GPR_U32(ctx, 18));
    // 0x21af7c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AF7Cu;
    SET_GPR_U32(ctx, 31, 0x21AF84u);
    ctx->pc = 0x21AF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF7Cu;
    // 0x21af80: 0x2604139c  addiu       $a0, $s0, 0x139C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AF7Cu, 0x21AF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF84u;
label_21af84:
    // 0x21af84: 0xae12138c  sw          $s2, 0x138C($s0)
    ctx->pc = 0x21af84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5004), GPR_U32(ctx, 18));
    // 0x21af88: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AF88u;
    SET_GPR_U32(ctx, 31, 0x21AF90u);
    ctx->pc = 0x21AF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF88u;
    // 0x21af8c: 0x2604138c  addiu       $a0, $s0, 0x138C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5004));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AF88u, 0x21AF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF90u;
label_21af90:
    // 0x21af90: 0xae11137c  sw          $s1, 0x137C($s0)
    ctx->pc = 0x21af90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4988), GPR_U32(ctx, 17));
    // 0x21af94: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AF94u;
    SET_GPR_U32(ctx, 31, 0x21AF9Cu);
    ctx->pc = 0x21AF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF94u;
    // 0x21af98: 0x2604137c  addiu       $a0, $s0, 0x137C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4988));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AF94u, 0x21AF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF9Cu;
label_21af9c:
    // 0x21af9c: 0xae14136c  sw          $s4, 0x136C($s0)
    ctx->pc = 0x21af9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4972), GPR_U32(ctx, 20));
    // 0x21afa0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AFA0u;
    SET_GPR_U32(ctx, 31, 0x21AFA8u);
    ctx->pc = 0x21AFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AFA0u;
    // 0x21afa4: 0x2604136c  addiu       $a0, $s0, 0x136C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4972));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AFA0u, 0x21AFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AFA8u;
label_21afa8:
    // 0x21afa8: 0xae13135c  sw          $s3, 0x135C($s0)
    ctx->pc = 0x21afa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4956), GPR_U32(ctx, 19));
    // 0x21afac: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AFACu;
    SET_GPR_U32(ctx, 31, 0x21AFB4u);
    ctx->pc = 0x21AFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AFACu;
    // 0x21afb0: 0x2604135c  addiu       $a0, $s0, 0x135C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4956));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AFACu, 0x21AFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AFB4u;
label_21afb4:
    // 0x21afb4: 0xae1e134c  sw          $fp, 0x134C($s0)
    ctx->pc = 0x21afb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4940), GPR_U32(ctx, 30));
    // 0x21afb8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AFB8u;
    SET_GPR_U32(ctx, 31, 0x21AFC0u);
    ctx->pc = 0x21AFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AFB8u;
    // 0x21afbc: 0x2604134c  addiu       $a0, $s0, 0x134C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4940));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AFB8u, 0x21AFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AFC0u;
label_21afc0:
    // 0x21afc0: 0xae15133c  sw          $s5, 0x133C($s0)
    ctx->pc = 0x21afc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4924), GPR_U32(ctx, 21));
    // 0x21afc4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AFC4u;
    SET_GPR_U32(ctx, 31, 0x21AFCCu);
    ctx->pc = 0x21AFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AFC4u;
    // 0x21afc8: 0x2604133c  addiu       $a0, $s0, 0x133C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4924));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AFC4u, 0x21AFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AFCCu;
label_21afcc:
    // 0x21afcc: 0xae11132c  sw          $s1, 0x132C($s0)
    ctx->pc = 0x21afccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4908), GPR_U32(ctx, 17));
    // 0x21afd0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AFD0u;
    SET_GPR_U32(ctx, 31, 0x21AFD8u);
    ctx->pc = 0x21AFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AFD0u;
    // 0x21afd4: 0x2604132c  addiu       $a0, $s0, 0x132C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4908));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AFD0u, 0x21AFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AFD8u;
label_21afd8:
    // 0x21afd8: 0xae12131c  sw          $s2, 0x131C($s0)
    ctx->pc = 0x21afd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4892), GPR_U32(ctx, 18));
    // 0x21afdc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AFDCu;
    SET_GPR_U32(ctx, 31, 0x21AFE4u);
    ctx->pc = 0x21AFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AFDCu;
    // 0x21afe0: 0x2604131c  addiu       $a0, $s0, 0x131C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4892));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AFDCu, 0x21AFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AFE4u;
label_21afe4:
    // 0x21afe4: 0xae12130c  sw          $s2, 0x130C($s0)
    ctx->pc = 0x21afe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4876), GPR_U32(ctx, 18));
    // 0x21afe8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AFE8u;
    SET_GPR_U32(ctx, 31, 0x21AFF0u);
    ctx->pc = 0x21AFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AFE8u;
    // 0x21afec: 0x2604130c  addiu       $a0, $s0, 0x130C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4876));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AFE8u, 0x21AFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AFF0u;
label_21aff0:
    // 0x21aff0: 0xae1212fc  sw          $s2, 0x12FC($s0)
    ctx->pc = 0x21aff0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4860), GPR_U32(ctx, 18));
    // 0x21aff4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AFF4u;
    SET_GPR_U32(ctx, 31, 0x21AFFCu);
    ctx->pc = 0x21AFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AFF4u;
    // 0x21aff8: 0x260412fc  addiu       $a0, $s0, 0x12FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4860));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AFF4u, 0x21AFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AFFCu;
label_21affc:
    // 0x21affc: 0xae1212ec  sw          $s2, 0x12EC($s0)
    ctx->pc = 0x21affcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4844), GPR_U32(ctx, 18));
    // 0x21b000: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B000u;
    SET_GPR_U32(ctx, 31, 0x21B008u);
    ctx->pc = 0x21B004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B000u;
    // 0x21b004: 0x260412ec  addiu       $a0, $s0, 0x12EC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4844));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B000u, 0x21B008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B008u;
label_21b008:
    // 0x21b008: 0xae1212dc  sw          $s2, 0x12DC($s0)
    ctx->pc = 0x21b008u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4828), GPR_U32(ctx, 18));
    // 0x21b00c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B00Cu;
    SET_GPR_U32(ctx, 31, 0x21B014u);
    ctx->pc = 0x21B010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B00Cu;
    // 0x21b010: 0x260412dc  addiu       $a0, $s0, 0x12DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B00Cu, 0x21B014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B014u;
label_21b014:
    // 0x21b014: 0xae1212cc  sw          $s2, 0x12CC($s0)
    ctx->pc = 0x21b014u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4812), GPR_U32(ctx, 18));
    // 0x21b018: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B018u;
    SET_GPR_U32(ctx, 31, 0x21B020u);
    ctx->pc = 0x21B01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B018u;
    // 0x21b01c: 0x260412cc  addiu       $a0, $s0, 0x12CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4812));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B018u, 0x21B020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B020u;
label_21b020:
    // 0x21b020: 0xae1112bc  sw          $s1, 0x12BC($s0)
    ctx->pc = 0x21b020u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4796), GPR_U32(ctx, 17));
    // 0x21b024: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B024u;
    SET_GPR_U32(ctx, 31, 0x21B02Cu);
    ctx->pc = 0x21B028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B024u;
    // 0x21b028: 0x260412bc  addiu       $a0, $s0, 0x12BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4796));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B024u, 0x21B02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B02Cu;
label_21b02c:
    // 0x21b02c: 0xae1212ac  sw          $s2, 0x12AC($s0)
    ctx->pc = 0x21b02cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4780), GPR_U32(ctx, 18));
    // 0x21b030: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B030u;
    SET_GPR_U32(ctx, 31, 0x21B038u);
    ctx->pc = 0x21B034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B030u;
    // 0x21b034: 0x260412ac  addiu       $a0, $s0, 0x12AC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4780));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B030u, 0x21B038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B038u;
label_21b038:
    // 0x21b038: 0xae12129c  sw          $s2, 0x129C($s0)
    ctx->pc = 0x21b038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4764), GPR_U32(ctx, 18));
    // 0x21b03c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B03Cu;
    SET_GPR_U32(ctx, 31, 0x21B044u);
    ctx->pc = 0x21B040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B03Cu;
    // 0x21b040: 0x2604129c  addiu       $a0, $s0, 0x129C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B03Cu, 0x21B044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B044u;
label_21b044:
    // 0x21b044: 0xae12128c  sw          $s2, 0x128C($s0)
    ctx->pc = 0x21b044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4748), GPR_U32(ctx, 18));
    // 0x21b048: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B048u;
    SET_GPR_U32(ctx, 31, 0x21B050u);
    ctx->pc = 0x21B04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B048u;
    // 0x21b04c: 0x2604128c  addiu       $a0, $s0, 0x128C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4748));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B048u, 0x21B050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B050u;
label_21b050:
    // 0x21b050: 0xae11127c  sw          $s1, 0x127C($s0)
    ctx->pc = 0x21b050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4732), GPR_U32(ctx, 17));
    // 0x21b054: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B054u;
    SET_GPR_U32(ctx, 31, 0x21B05Cu);
    ctx->pc = 0x21B058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B054u;
    // 0x21b058: 0x2604127c  addiu       $a0, $s0, 0x127C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4732));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B054u, 0x21B05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B05Cu;
label_21b05c:
    // 0x21b05c: 0xae14126c  sw          $s4, 0x126C($s0)
    ctx->pc = 0x21b05cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4716), GPR_U32(ctx, 20));
    // 0x21b060: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B060u;
    SET_GPR_U32(ctx, 31, 0x21B068u);
    ctx->pc = 0x21B064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B060u;
    // 0x21b064: 0x2604126c  addiu       $a0, $s0, 0x126C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4716));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B060u, 0x21B068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B068u;
label_21b068:
    // 0x21b068: 0xae13125c  sw          $s3, 0x125C($s0)
    ctx->pc = 0x21b068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4700), GPR_U32(ctx, 19));
    // 0x21b06c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B06Cu;
    SET_GPR_U32(ctx, 31, 0x21B074u);
    ctx->pc = 0x21B070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B06Cu;
    // 0x21b070: 0x2604125c  addiu       $a0, $s0, 0x125C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4700));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B06Cu, 0x21B074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B074u;
label_21b074:
    // 0x21b074: 0xae11124c  sw          $s1, 0x124C($s0)
    ctx->pc = 0x21b074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4684), GPR_U32(ctx, 17));
    // 0x21b078: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B078u;
    SET_GPR_U32(ctx, 31, 0x21B080u);
    ctx->pc = 0x21B07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B078u;
    // 0x21b07c: 0x2604124c  addiu       $a0, $s0, 0x124C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4684));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B078u, 0x21B080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B080u;
label_21b080:
    // 0x21b080: 0xae12123c  sw          $s2, 0x123C($s0)
    ctx->pc = 0x21b080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4668), GPR_U32(ctx, 18));
    // 0x21b084: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B084u;
    SET_GPR_U32(ctx, 31, 0x21B08Cu);
    ctx->pc = 0x21B088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B084u;
    // 0x21b088: 0x2604123c  addiu       $a0, $s0, 0x123C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4668));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B084u, 0x21B08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B08Cu;
label_21b08c:
    // 0x21b08c: 0xae12122c  sw          $s2, 0x122C($s0)
    ctx->pc = 0x21b08cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4652), GPR_U32(ctx, 18));
    // 0x21b090: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B090u;
    SET_GPR_U32(ctx, 31, 0x21B098u);
    ctx->pc = 0x21B094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B090u;
    // 0x21b094: 0x2604122c  addiu       $a0, $s0, 0x122C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4652));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B090u, 0x21B098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B098u;
label_21b098:
    // 0x21b098: 0xae12121c  sw          $s2, 0x121C($s0)
    ctx->pc = 0x21b098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4636), GPR_U32(ctx, 18));
    // 0x21b09c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B09Cu;
    SET_GPR_U32(ctx, 31, 0x21B0A4u);
    ctx->pc = 0x21B0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B09Cu;
    // 0x21b0a0: 0x2604121c  addiu       $a0, $s0, 0x121C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4636));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B09Cu, 0x21B0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B0A4u;
label_21b0a4:
    // 0x21b0a4: 0xae12120c  sw          $s2, 0x120C($s0)
    ctx->pc = 0x21b0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4620), GPR_U32(ctx, 18));
    // 0x21b0a8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B0A8u;
    SET_GPR_U32(ctx, 31, 0x21B0B0u);
    ctx->pc = 0x21B0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B0A8u;
    // 0x21b0ac: 0x2604120c  addiu       $a0, $s0, 0x120C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4620));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B0A8u, 0x21B0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B0B0u;
label_21b0b0:
    // 0x21b0b0: 0xae1211fc  sw          $s2, 0x11FC($s0)
    ctx->pc = 0x21b0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4604), GPR_U32(ctx, 18));
    // 0x21b0b4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B0B4u;
    SET_GPR_U32(ctx, 31, 0x21B0BCu);
    ctx->pc = 0x21B0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B0B4u;
    // 0x21b0b8: 0x260411fc  addiu       $a0, $s0, 0x11FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4604));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B0B4u, 0x21B0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B0BCu;
label_21b0bc:
    // 0x21b0bc: 0xae1211ec  sw          $s2, 0x11EC($s0)
    ctx->pc = 0x21b0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4588), GPR_U32(ctx, 18));
    // 0x21b0c0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B0C0u;
    SET_GPR_U32(ctx, 31, 0x21B0C8u);
    ctx->pc = 0x21B0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B0C0u;
    // 0x21b0c4: 0x260411ec  addiu       $a0, $s0, 0x11EC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4588));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B0C0u, 0x21B0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B0C8u;
label_21b0c8:
    // 0x21b0c8: 0xae1111dc  sw          $s1, 0x11DC($s0)
    ctx->pc = 0x21b0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4572), GPR_U32(ctx, 17));
    // 0x21b0cc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B0CCu;
    SET_GPR_U32(ctx, 31, 0x21B0D4u);
    ctx->pc = 0x21B0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B0CCu;
    // 0x21b0d0: 0x260411dc  addiu       $a0, $s0, 0x11DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B0CCu, 0x21B0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B0D4u;
label_21b0d4:
    // 0x21b0d4: 0xae1211cc  sw          $s2, 0x11CC($s0)
    ctx->pc = 0x21b0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4556), GPR_U32(ctx, 18));
    // 0x21b0d8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B0D8u;
    SET_GPR_U32(ctx, 31, 0x21B0E0u);
    ctx->pc = 0x21B0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B0D8u;
    // 0x21b0dc: 0x260411cc  addiu       $a0, $s0, 0x11CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4556));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B0D8u, 0x21B0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B0E0u;
label_21b0e0:
    // 0x21b0e0: 0xae1211bc  sw          $s2, 0x11BC($s0)
    ctx->pc = 0x21b0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4540), GPR_U32(ctx, 18));
    // 0x21b0e4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B0E4u;
    SET_GPR_U32(ctx, 31, 0x21B0ECu);
    ctx->pc = 0x21B0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B0E4u;
    // 0x21b0e8: 0x260411bc  addiu       $a0, $s0, 0x11BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4540));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B0E4u, 0x21B0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B0ECu;
label_21b0ec:
    // 0x21b0ec: 0xae1211ac  sw          $s2, 0x11AC($s0)
    ctx->pc = 0x21b0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4524), GPR_U32(ctx, 18));
    // 0x21b0f0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B0F0u;
    SET_GPR_U32(ctx, 31, 0x21B0F8u);
    ctx->pc = 0x21B0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B0F0u;
    // 0x21b0f4: 0x260411ac  addiu       $a0, $s0, 0x11AC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4524));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B0F0u, 0x21B0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B0F8u;
label_21b0f8:
    // 0x21b0f8: 0xae13119c  sw          $s3, 0x119C($s0)
    ctx->pc = 0x21b0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4508), GPR_U32(ctx, 19));
    // 0x21b0fc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B0FCu;
    SET_GPR_U32(ctx, 31, 0x21B104u);
    ctx->pc = 0x21B100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B0FCu;
    // 0x21b100: 0x2604119c  addiu       $a0, $s0, 0x119C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4508));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B0FCu, 0x21B104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B104u;
label_21b104:
    // 0x21b104: 0xae1e118c  sw          $fp, 0x118C($s0)
    ctx->pc = 0x21b104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4492), GPR_U32(ctx, 30));
    // 0x21b108: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B108u;
    SET_GPR_U32(ctx, 31, 0x21B110u);
    ctx->pc = 0x21B10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B108u;
    // 0x21b10c: 0x2604118c  addiu       $a0, $s0, 0x118C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4492));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B108u, 0x21B110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B110u;
label_21b110:
    // 0x21b110: 0xae11117c  sw          $s1, 0x117C($s0)
    ctx->pc = 0x21b110u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4476), GPR_U32(ctx, 17));
    // 0x21b114: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B114u;
    SET_GPR_U32(ctx, 31, 0x21B11Cu);
    ctx->pc = 0x21B118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B114u;
    // 0x21b118: 0x2604117c  addiu       $a0, $s0, 0x117C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4476));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B114u, 0x21B11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B11Cu;
label_21b11c:
    // 0x21b11c: 0xae12116c  sw          $s2, 0x116C($s0)
    ctx->pc = 0x21b11cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4460), GPR_U32(ctx, 18));
    // 0x21b120: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B120u;
    SET_GPR_U32(ctx, 31, 0x21B128u);
    ctx->pc = 0x21B124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B120u;
    // 0x21b124: 0x2604116c  addiu       $a0, $s0, 0x116C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4460));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B120u, 0x21B128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B128u;
label_21b128:
    // 0x21b128: 0xae12115c  sw          $s2, 0x115C($s0)
    ctx->pc = 0x21b128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4444), GPR_U32(ctx, 18));
    // 0x21b12c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B12Cu;
    SET_GPR_U32(ctx, 31, 0x21B134u);
    ctx->pc = 0x21B130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B12Cu;
    // 0x21b130: 0x2604115c  addiu       $a0, $s0, 0x115C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4444));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B12Cu, 0x21B134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B134u;
label_21b134:
    // 0x21b134: 0xae12114c  sw          $s2, 0x114C($s0)
    ctx->pc = 0x21b134u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4428), GPR_U32(ctx, 18));
    // 0x21b138: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B138u;
    SET_GPR_U32(ctx, 31, 0x21B140u);
    ctx->pc = 0x21B13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B138u;
    // 0x21b13c: 0x2604114c  addiu       $a0, $s0, 0x114C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4428));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B138u, 0x21B140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B140u;
label_21b140:
    // 0x21b140: 0xae12113c  sw          $s2, 0x113C($s0)
    ctx->pc = 0x21b140u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4412), GPR_U32(ctx, 18));
    // 0x21b144: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B144u;
    SET_GPR_U32(ctx, 31, 0x21B14Cu);
    ctx->pc = 0x21B148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B144u;
    // 0x21b148: 0x2604113c  addiu       $a0, $s0, 0x113C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4412));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B144u, 0x21B14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B14Cu;
label_21b14c:
    // 0x21b14c: 0xae14112c  sw          $s4, 0x112C($s0)
    ctx->pc = 0x21b14cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4396), GPR_U32(ctx, 20));
    // 0x21b150: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B150u;
    SET_GPR_U32(ctx, 31, 0x21B158u);
    ctx->pc = 0x21B154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B150u;
    // 0x21b154: 0x2604112c  addiu       $a0, $s0, 0x112C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B150u, 0x21B158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B158u;
label_21b158:
    // 0x21b158: 0xae15111c  sw          $s5, 0x111C($s0)
    ctx->pc = 0x21b158u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4380), GPR_U32(ctx, 21));
    // 0x21b15c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B15Cu;
    SET_GPR_U32(ctx, 31, 0x21B164u);
    ctx->pc = 0x21B160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B15Cu;
    // 0x21b160: 0x2604111c  addiu       $a0, $s0, 0x111C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4380));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B15Cu, 0x21B164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B164u;
label_21b164:
    // 0x21b164: 0xae11110c  sw          $s1, 0x110C($s0)
    ctx->pc = 0x21b164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4364), GPR_U32(ctx, 17));
    // 0x21b168: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B168u;
    SET_GPR_U32(ctx, 31, 0x21B170u);
    ctx->pc = 0x21B16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B168u;
    // 0x21b16c: 0x2604110c  addiu       $a0, $s0, 0x110C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B168u, 0x21B170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B170u;
label_21b170:
    // 0x21b170: 0xae1210fc  sw          $s2, 0x10FC($s0)
    ctx->pc = 0x21b170u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4348), GPR_U32(ctx, 18));
    // 0x21b174: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B174u;
    SET_GPR_U32(ctx, 31, 0x21B17Cu);
    ctx->pc = 0x21B178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B174u;
    // 0x21b178: 0x260410fc  addiu       $a0, $s0, 0x10FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4348));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B174u, 0x21B17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B17Cu;
label_21b17c:
    // 0x21b17c: 0xae1210ec  sw          $s2, 0x10EC($s0)
    ctx->pc = 0x21b17cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4332), GPR_U32(ctx, 18));
    // 0x21b180: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B180u;
    SET_GPR_U32(ctx, 31, 0x21B188u);
    ctx->pc = 0x21B184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B180u;
    // 0x21b184: 0x260410ec  addiu       $a0, $s0, 0x10EC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4332));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B180u, 0x21B188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B188u;
label_21b188:
    // 0x21b188: 0xae1210dc  sw          $s2, 0x10DC($s0)
    ctx->pc = 0x21b188u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4316), GPR_U32(ctx, 18));
    // 0x21b18c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B18Cu;
    SET_GPR_U32(ctx, 31, 0x21B194u);
    ctx->pc = 0x21B190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B18Cu;
    // 0x21b190: 0x260410dc  addiu       $a0, $s0, 0x10DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4316));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B18Cu, 0x21B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B194u;
label_21b194:
    // 0x21b194: 0xae1210cc  sw          $s2, 0x10CC($s0)
    ctx->pc = 0x21b194u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4300), GPR_U32(ctx, 18));
    // 0x21b198: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B198u;
    SET_GPR_U32(ctx, 31, 0x21B1A0u);
    ctx->pc = 0x21B19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B198u;
    // 0x21b19c: 0x260410cc  addiu       $a0, $s0, 0x10CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B198u, 0x21B1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B1A0u;
label_21b1a0:
    // 0x21b1a0: 0xae1110bc  sw          $s1, 0x10BC($s0)
    ctx->pc = 0x21b1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4284), GPR_U32(ctx, 17));
    // 0x21b1a4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B1A4u;
    SET_GPR_U32(ctx, 31, 0x21B1ACu);
    ctx->pc = 0x21B1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B1A4u;
    // 0x21b1a8: 0x260410bc  addiu       $a0, $s0, 0x10BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B1A4u, 0x21B1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B1ACu;
label_21b1ac:
    // 0x21b1ac: 0xae1210ac  sw          $s2, 0x10AC($s0)
    ctx->pc = 0x21b1acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4268), GPR_U32(ctx, 18));
    // 0x21b1b0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B1B0u;
    SET_GPR_U32(ctx, 31, 0x21B1B8u);
    ctx->pc = 0x21B1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B1B0u;
    // 0x21b1b4: 0x260410ac  addiu       $a0, $s0, 0x10AC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4268));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B1B0u, 0x21B1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B1B8u;
label_21b1b8:
    // 0x21b1b8: 0xae12109c  sw          $s2, 0x109C($s0)
    ctx->pc = 0x21b1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4252), GPR_U32(ctx, 18));
    // 0x21b1bc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B1BCu;
    SET_GPR_U32(ctx, 31, 0x21B1C4u);
    ctx->pc = 0x21B1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B1BCu;
    // 0x21b1c0: 0x2604109c  addiu       $a0, $s0, 0x109C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B1BCu, 0x21B1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B1C4u;
label_21b1c4:
    // 0x21b1c4: 0xae12108c  sw          $s2, 0x108C($s0)
    ctx->pc = 0x21b1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4236), GPR_U32(ctx, 18));
    // 0x21b1c8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B1C8u;
    SET_GPR_U32(ctx, 31, 0x21B1D0u);
    ctx->pc = 0x21B1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B1C8u;
    // 0x21b1cc: 0x2604108c  addiu       $a0, $s0, 0x108C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B1C8u, 0x21B1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B1D0u;
label_21b1d0:
    // 0x21b1d0: 0xae12107c  sw          $s2, 0x107C($s0)
    ctx->pc = 0x21b1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4220), GPR_U32(ctx, 18));
    // 0x21b1d4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B1D4u;
    SET_GPR_U32(ctx, 31, 0x21B1DCu);
    ctx->pc = 0x21B1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B1D4u;
    // 0x21b1d8: 0x2604107c  addiu       $a0, $s0, 0x107C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B1D4u, 0x21B1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B1DCu;
label_21b1dc:
    // 0x21b1dc: 0xae11106c  sw          $s1, 0x106C($s0)
    ctx->pc = 0x21b1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4204), GPR_U32(ctx, 17));
    // 0x21b1e0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B1E0u;
    SET_GPR_U32(ctx, 31, 0x21B1E8u);
    ctx->pc = 0x21B1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B1E0u;
    // 0x21b1e4: 0x2604106c  addiu       $a0, $s0, 0x106C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B1E0u, 0x21B1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B1E8u;
label_21b1e8:
    // 0x21b1e8: 0xae12105c  sw          $s2, 0x105C($s0)
    ctx->pc = 0x21b1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4188), GPR_U32(ctx, 18));
    // 0x21b1ec: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B1ECu;
    SET_GPR_U32(ctx, 31, 0x21B1F4u);
    ctx->pc = 0x21B1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B1ECu;
    // 0x21b1f0: 0x2604105c  addiu       $a0, $s0, 0x105C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B1ECu, 0x21B1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B1F4u;
label_21b1f4:
    // 0x21b1f4: 0xae12104c  sw          $s2, 0x104C($s0)
    ctx->pc = 0x21b1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4172), GPR_U32(ctx, 18));
    // 0x21b1f8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B1F8u;
    SET_GPR_U32(ctx, 31, 0x21B200u);
    ctx->pc = 0x21B1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B1F8u;
    // 0x21b1fc: 0x2604104c  addiu       $a0, $s0, 0x104C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B1F8u, 0x21B200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B200u;
label_21b200:
    // 0x21b200: 0xae14103c  sw          $s4, 0x103C($s0)
    ctx->pc = 0x21b200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4156), GPR_U32(ctx, 20));
    // 0x21b204: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B204u;
    SET_GPR_U32(ctx, 31, 0x21B20Cu);
    ctx->pc = 0x21B208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B204u;
    // 0x21b208: 0x2604103c  addiu       $a0, $s0, 0x103C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B204u, 0x21B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B20Cu;
label_21b20c:
    // 0x21b20c: 0xae13102c  sw          $s3, 0x102C($s0)
    ctx->pc = 0x21b20cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4140), GPR_U32(ctx, 19));
    // 0x21b210: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B210u;
    SET_GPR_U32(ctx, 31, 0x21B218u);
    ctx->pc = 0x21B214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B210u;
    // 0x21b214: 0x2604102c  addiu       $a0, $s0, 0x102C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B210u, 0x21B218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B218u;
label_21b218:
    // 0x21b218: 0xae1e101c  sw          $fp, 0x101C($s0)
    ctx->pc = 0x21b218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4124), GPR_U32(ctx, 30));
    // 0x21b21c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B21Cu;
    SET_GPR_U32(ctx, 31, 0x21B224u);
    ctx->pc = 0x21B220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B21Cu;
    // 0x21b220: 0x2604101c  addiu       $a0, $s0, 0x101C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B21Cu, 0x21B224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B224u;
label_21b224:
    // 0x21b224: 0xae11100c  sw          $s1, 0x100C($s0)
    ctx->pc = 0x21b224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4108), GPR_U32(ctx, 17));
    // 0x21b228: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B228u;
    SET_GPR_U32(ctx, 31, 0x21B230u);
    ctx->pc = 0x21B22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B228u;
    // 0x21b22c: 0x2604100c  addiu       $a0, $s0, 0x100C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B228u, 0x21B230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B230u;
label_21b230:
    // 0x21b230: 0xae110ffc  sw          $s1, 0xFFC($s0)
    ctx->pc = 0x21b230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4092), GPR_U32(ctx, 17));
    // 0x21b234: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B234u;
    SET_GPR_U32(ctx, 31, 0x21B23Cu);
    ctx->pc = 0x21B238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B234u;
    // 0x21b238: 0x26040ffc  addiu       $a0, $s0, 0xFFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4092));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B234u, 0x21B23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B23Cu;
label_21b23c:
    // 0x21b23c: 0xae110fec  sw          $s1, 0xFEC($s0)
    ctx->pc = 0x21b23cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4076), GPR_U32(ctx, 17));
    // 0x21b240: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B240u;
    SET_GPR_U32(ctx, 31, 0x21B248u);
    ctx->pc = 0x21B244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B240u;
    // 0x21b244: 0x26040fec  addiu       $a0, $s0, 0xFEC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4076));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B240u, 0x21B248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B248u;
label_21b248:
    // 0x21b248: 0xae110fdc  sw          $s1, 0xFDC($s0)
    ctx->pc = 0x21b248u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4060), GPR_U32(ctx, 17));
    // 0x21b24c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B24Cu;
    SET_GPR_U32(ctx, 31, 0x21B254u);
    ctx->pc = 0x21B250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B24Cu;
    // 0x21b250: 0x26040fdc  addiu       $a0, $s0, 0xFDC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4060));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B24Cu, 0x21B254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B254u;
label_21b254:
    // 0x21b254: 0xae110fcc  sw          $s1, 0xFCC($s0)
    ctx->pc = 0x21b254u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4044), GPR_U32(ctx, 17));
    // 0x21b258: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B258u;
    SET_GPR_U32(ctx, 31, 0x21B260u);
    ctx->pc = 0x21B25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B258u;
    // 0x21b25c: 0x26040fcc  addiu       $a0, $s0, 0xFCC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4044));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B258u, 0x21B260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B260u;
label_21b260:
    // 0x21b260: 0xae110fbc  sw          $s1, 0xFBC($s0)
    ctx->pc = 0x21b260u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4028), GPR_U32(ctx, 17));
    // 0x21b264: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B264u;
    SET_GPR_U32(ctx, 31, 0x21B26Cu);
    ctx->pc = 0x21B268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B264u;
    // 0x21b268: 0x26040fbc  addiu       $a0, $s0, 0xFBC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B264u, 0x21B26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B26Cu;
label_21b26c:
    // 0x21b26c: 0xae110fac  sw          $s1, 0xFAC($s0)
    ctx->pc = 0x21b26cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4012), GPR_U32(ctx, 17));
    // 0x21b270: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B270u;
    SET_GPR_U32(ctx, 31, 0x21B278u);
    ctx->pc = 0x21B274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B270u;
    // 0x21b274: 0x26040fac  addiu       $a0, $s0, 0xFAC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4012));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B270u, 0x21B278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B278u;
label_21b278:
    // 0x21b278: 0xae110f9c  sw          $s1, 0xF9C($s0)
    ctx->pc = 0x21b278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3996), GPR_U32(ctx, 17));
    // 0x21b27c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B27Cu;
    SET_GPR_U32(ctx, 31, 0x21B284u);
    ctx->pc = 0x21B280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B27Cu;
    // 0x21b280: 0x26040f9c  addiu       $a0, $s0, 0xF9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3996));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B27Cu, 0x21B284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B284u;
label_21b284:
    // 0x21b284: 0xae120f8c  sw          $s2, 0xF8C($s0)
    ctx->pc = 0x21b284u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3980), GPR_U32(ctx, 18));
    // 0x21b288: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B288u;
    SET_GPR_U32(ctx, 31, 0x21B290u);
    ctx->pc = 0x21B28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B288u;
    // 0x21b28c: 0x26040f8c  addiu       $a0, $s0, 0xF8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3980));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B288u, 0x21B290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B290u;
label_21b290:
    // 0x21b290: 0xae120f7c  sw          $s2, 0xF7C($s0)
    ctx->pc = 0x21b290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3964), GPR_U32(ctx, 18));
    // 0x21b294: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B294u;
    SET_GPR_U32(ctx, 31, 0x21B29Cu);
    ctx->pc = 0x21B298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B294u;
    // 0x21b298: 0x26040f7c  addiu       $a0, $s0, 0xF7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3964));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B294u, 0x21B29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B29Cu;
label_21b29c:
    // 0x21b29c: 0xae110f6c  sw          $s1, 0xF6C($s0)
    ctx->pc = 0x21b29cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3948), GPR_U32(ctx, 17));
    // 0x21b2a0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B2A0u;
    SET_GPR_U32(ctx, 31, 0x21B2A8u);
    ctx->pc = 0x21B2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B2A0u;
    // 0x21b2a4: 0x26040f6c  addiu       $a0, $s0, 0xF6C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B2A0u, 0x21B2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B2A8u;
label_21b2a8:
    // 0x21b2a8: 0xae120f5c  sw          $s2, 0xF5C($s0)
    ctx->pc = 0x21b2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3932), GPR_U32(ctx, 18));
    // 0x21b2ac: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B2ACu;
    SET_GPR_U32(ctx, 31, 0x21B2B4u);
    ctx->pc = 0x21B2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B2ACu;
    // 0x21b2b0: 0x26040f5c  addiu       $a0, $s0, 0xF5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3932));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B2ACu, 0x21B2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B2B4u;
label_21b2b4:
    // 0x21b2b4: 0xae120f4c  sw          $s2, 0xF4C($s0)
    ctx->pc = 0x21b2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3916), GPR_U32(ctx, 18));
    // 0x21b2b8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B2B8u;
    SET_GPR_U32(ctx, 31, 0x21B2C0u);
    ctx->pc = 0x21B2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B2B8u;
    // 0x21b2bc: 0x26040f4c  addiu       $a0, $s0, 0xF4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3916));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B2B8u, 0x21B2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B2C0u;
label_21b2c0:
    // 0x21b2c0: 0xae140f3c  sw          $s4, 0xF3C($s0)
    ctx->pc = 0x21b2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3900), GPR_U32(ctx, 20));
    // 0x21b2c4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B2C4u;
    SET_GPR_U32(ctx, 31, 0x21B2CCu);
    ctx->pc = 0x21B2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B2C4u;
    // 0x21b2c8: 0x26040f3c  addiu       $a0, $s0, 0xF3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3900));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B2C4u, 0x21B2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B2CCu;
label_21b2cc:
    // 0x21b2cc: 0xae150f2c  sw          $s5, 0xF2C($s0)
    ctx->pc = 0x21b2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3884), GPR_U32(ctx, 21));
    // 0x21b2d0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B2D0u;
    SET_GPR_U32(ctx, 31, 0x21B2D8u);
    ctx->pc = 0x21B2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B2D0u;
    // 0x21b2d4: 0x26040f2c  addiu       $a0, $s0, 0xF2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3884));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B2D0u, 0x21B2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B2D8u;
label_21b2d8:
    // 0x21b2d8: 0x3c150034  lui         $s5, 0x34
    ctx->pc = 0x21b2d8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)52 << 16));
    // 0x21b2dc: 0xae110f1c  sw          $s1, 0xF1C($s0)
    ctx->pc = 0x21b2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3868), GPR_U32(ctx, 17));
    // 0x21b2e0: 0x26040f1c  addiu       $a0, $s0, 0xF1C
    ctx->pc = 0x21b2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3868));
    // 0x21b2e4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B2E4u;
    SET_GPR_U32(ctx, 31, 0x21B2ECu);
    ctx->pc = 0x21B2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B2E4u;
    // 0x21b2e8: 0x26b563f0  addiu       $s5, $s5, 0x63F0 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 25584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B2E4u, 0x21B2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B2ECu;
label_21b2ec:
    // 0x21b2ec: 0x26be0048  addiu       $fp, $s5, 0x48
    ctx->pc = 0x21b2ecu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 21), 72));
    // 0x21b2f0: 0xae120f0c  sw          $s2, 0xF0C($s0)
    ctx->pc = 0x21b2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3852), GPR_U32(ctx, 18));
    // 0x21b2f4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B2F4u;
    SET_GPR_U32(ctx, 31, 0x21B2FCu);
    ctx->pc = 0x21B2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B2F4u;
    // 0x21b2f8: 0x26040f0c  addiu       $a0, $s0, 0xF0C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3852));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B2F4u, 0x21B2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B2FCu;
label_21b2fc:
    // 0x21b2fc: 0xae120efc  sw          $s2, 0xEFC($s0)
    ctx->pc = 0x21b2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3836), GPR_U32(ctx, 18));
    // 0x21b300: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B300u;
    SET_GPR_U32(ctx, 31, 0x21B308u);
    ctx->pc = 0x21B304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B300u;
    // 0x21b304: 0x26040efc  addiu       $a0, $s0, 0xEFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3836));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B300u, 0x21B308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B308u;
label_21b308:
    // 0x21b308: 0xae120eec  sw          $s2, 0xEEC($s0)
    ctx->pc = 0x21b308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3820), GPR_U32(ctx, 18));
    // 0x21b30c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B30Cu;
    SET_GPR_U32(ctx, 31, 0x21B314u);
    ctx->pc = 0x21B310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B30Cu;
    // 0x21b310: 0x26040eec  addiu       $a0, $s0, 0xEEC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3820));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B30Cu, 0x21B314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B314u;
label_21b314:
    // 0x21b314: 0xae120edc  sw          $s2, 0xEDC($s0)
    ctx->pc = 0x21b314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3804), GPR_U32(ctx, 18));
    // 0x21b318: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B318u;
    SET_GPR_U32(ctx, 31, 0x21B320u);
    ctx->pc = 0x21B31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B318u;
    // 0x21b31c: 0x26040edc  addiu       $a0, $s0, 0xEDC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3804));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B318u, 0x21B320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B320u;
label_21b320:
    // 0x21b320: 0xae110ecc  sw          $s1, 0xECC($s0)
    ctx->pc = 0x21b320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3788), GPR_U32(ctx, 17));
    // 0x21b324: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B324u;
    SET_GPR_U32(ctx, 31, 0x21B32Cu);
    ctx->pc = 0x21B328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B324u;
    // 0x21b328: 0x26040ecc  addiu       $a0, $s0, 0xECC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3788));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B324u, 0x21B32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B32Cu;
label_21b32c:
    // 0x21b32c: 0xae120ebc  sw          $s2, 0xEBC($s0)
    ctx->pc = 0x21b32cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3772), GPR_U32(ctx, 18));
    // 0x21b330: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B330u;
    SET_GPR_U32(ctx, 31, 0x21B338u);
    ctx->pc = 0x21B334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B330u;
    // 0x21b334: 0x26040ebc  addiu       $a0, $s0, 0xEBC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3772));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B330u, 0x21B338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B338u;
label_21b338:
    // 0x21b338: 0xae120eac  sw          $s2, 0xEAC($s0)
    ctx->pc = 0x21b338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3756), GPR_U32(ctx, 18));
    // 0x21b33c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B33Cu;
    SET_GPR_U32(ctx, 31, 0x21B344u);
    ctx->pc = 0x21B340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B33Cu;
    // 0x21b340: 0x26040eac  addiu       $a0, $s0, 0xEAC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3756));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B33Cu, 0x21B344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B344u;
label_21b344:
    // 0x21b344: 0xae120e9c  sw          $s2, 0xE9C($s0)
    ctx->pc = 0x21b344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3740), GPR_U32(ctx, 18));
    // 0x21b348: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B348u;
    SET_GPR_U32(ctx, 31, 0x21B350u);
    ctx->pc = 0x21B34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B348u;
    // 0x21b34c: 0x26040e9c  addiu       $a0, $s0, 0xE9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3740));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B348u, 0x21B350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B350u;
label_21b350:
    // 0x21b350: 0xae120e8c  sw          $s2, 0xE8C($s0)
    ctx->pc = 0x21b350u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3724), GPR_U32(ctx, 18));
    // 0x21b354: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B354u;
    SET_GPR_U32(ctx, 31, 0x21B35Cu);
    ctx->pc = 0x21B358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B354u;
    // 0x21b358: 0x26040e8c  addiu       $a0, $s0, 0xE8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3724));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B354u, 0x21B35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B35Cu;
label_21b35c:
    // 0x21b35c: 0xae140e7c  sw          $s4, 0xE7C($s0)
    ctx->pc = 0x21b35cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3708), GPR_U32(ctx, 20));
    // 0x21b360: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B360u;
    SET_GPR_U32(ctx, 31, 0x21B368u);
    ctx->pc = 0x21B364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B360u;
    // 0x21b364: 0x26040e7c  addiu       $a0, $s0, 0xE7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3708));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B360u, 0x21B368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B368u;
label_21b368:
    // 0x21b368: 0x3c140034  lui         $s4, 0x34
    ctx->pc = 0x21b368u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)52 << 16));
    // 0x21b36c: 0xae130e6c  sw          $s3, 0xE6C($s0)
    ctx->pc = 0x21b36cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3692), GPR_U32(ctx, 19));
    // 0x21b370: 0x26040e6c  addiu       $a0, $s0, 0xE6C
    ctx->pc = 0x21b370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3692));
    // 0x21b374: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B374u;
    SET_GPR_U32(ctx, 31, 0x21B37Cu);
    ctx->pc = 0x21B378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B374u;
    // 0x21b378: 0x26946568  addiu       $s4, $s4, 0x6568 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 25960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B374u, 0x21B37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B37Cu;
label_21b37c:
    // 0x21b37c: 0xae110e5c  sw          $s1, 0xE5C($s0)
    ctx->pc = 0x21b37cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3676), GPR_U32(ctx, 17));
    // 0x21b380: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B380u;
    SET_GPR_U32(ctx, 31, 0x21B388u);
    ctx->pc = 0x21B384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B380u;
    // 0x21b384: 0x26040e5c  addiu       $a0, $s0, 0xE5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3676));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B380u, 0x21B388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B388u;
label_21b388:
    // 0x21b388: 0xae120e4c  sw          $s2, 0xE4C($s0)
    ctx->pc = 0x21b388u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3660), GPR_U32(ctx, 18));
    // 0x21b38c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B38Cu;
    SET_GPR_U32(ctx, 31, 0x21B394u);
    ctx->pc = 0x21B390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B38Cu;
    // 0x21b390: 0x26040e4c  addiu       $a0, $s0, 0xE4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B38Cu, 0x21B394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B394u;
label_21b394:
    // 0x21b394: 0xae120e3c  sw          $s2, 0xE3C($s0)
    ctx->pc = 0x21b394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3644), GPR_U32(ctx, 18));
    // 0x21b398: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B398u;
    SET_GPR_U32(ctx, 31, 0x21B3A0u);
    ctx->pc = 0x21B39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B398u;
    // 0x21b39c: 0x26040e3c  addiu       $a0, $s0, 0xE3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3644));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B398u, 0x21B3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B3A0u;
label_21b3a0:
    // 0x21b3a0: 0xae120e2c  sw          $s2, 0xE2C($s0)
    ctx->pc = 0x21b3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3628), GPR_U32(ctx, 18));
    // 0x21b3a4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B3A4u;
    SET_GPR_U32(ctx, 31, 0x21B3ACu);
    ctx->pc = 0x21B3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B3A4u;
    // 0x21b3a8: 0x26040e2c  addiu       $a0, $s0, 0xE2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3628));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B3A4u, 0x21B3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B3ACu;
label_21b3ac:
    // 0x21b3ac: 0xae120e1c  sw          $s2, 0xE1C($s0)
    ctx->pc = 0x21b3acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3612), GPR_U32(ctx, 18));
    // 0x21b3b0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B3B0u;
    SET_GPR_U32(ctx, 31, 0x21B3B8u);
    ctx->pc = 0x21B3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B3B0u;
    // 0x21b3b4: 0x26040e1c  addiu       $a0, $s0, 0xE1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B3B0u, 0x21B3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B3B8u;
label_21b3b8:
    // 0x21b3b8: 0xae120e0c  sw          $s2, 0xE0C($s0)
    ctx->pc = 0x21b3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3596), GPR_U32(ctx, 18));
    // 0x21b3bc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B3BCu;
    SET_GPR_U32(ctx, 31, 0x21B3C4u);
    ctx->pc = 0x21B3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B3BCu;
    // 0x21b3c0: 0x26040e0c  addiu       $a0, $s0, 0xE0C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B3BCu, 0x21B3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B3C4u;
label_21b3c4:
    // 0x21b3c4: 0xae120dfc  sw          $s2, 0xDFC($s0)
    ctx->pc = 0x21b3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3580), GPR_U32(ctx, 18));
    // 0x21b3c8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B3C8u;
    SET_GPR_U32(ctx, 31, 0x21B3D0u);
    ctx->pc = 0x21B3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B3C8u;
    // 0x21b3cc: 0x26040dfc  addiu       $a0, $s0, 0xDFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3580));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B3C8u, 0x21B3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B3D0u;
label_21b3d0:
    // 0x21b3d0: 0xae130dec  sw          $s3, 0xDEC($s0)
    ctx->pc = 0x21b3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3564), GPR_U32(ctx, 19));
    // 0x21b3d4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B3D4u;
    SET_GPR_U32(ctx, 31, 0x21B3DCu);
    ctx->pc = 0x21B3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B3D4u;
    // 0x21b3d8: 0x26040dec  addiu       $a0, $s0, 0xDEC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3564));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B3D4u, 0x21B3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B3DCu;
label_21b3dc:
    // 0x21b3dc: 0xae110ddc  sw          $s1, 0xDDC($s0)
    ctx->pc = 0x21b3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3548), GPR_U32(ctx, 17));
    // 0x21b3e0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B3E0u;
    SET_GPR_U32(ctx, 31, 0x21B3E8u);
    ctx->pc = 0x21B3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B3E0u;
    // 0x21b3e4: 0x26040ddc  addiu       $a0, $s0, 0xDDC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3548));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B3E0u, 0x21B3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B3E8u;
label_21b3e8:
    // 0x21b3e8: 0xae140dcc  sw          $s4, 0xDCC($s0)
    ctx->pc = 0x21b3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3532), GPR_U32(ctx, 20));
    // 0x21b3ec: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B3ECu;
    SET_GPR_U32(ctx, 31, 0x21B3F4u);
    ctx->pc = 0x21B3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B3ECu;
    // 0x21b3f0: 0x26040dcc  addiu       $a0, $s0, 0xDCC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3532));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B3ECu, 0x21B3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B3F4u;
label_21b3f4:
    // 0x21b3f4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21b3f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21b3f8: 0x260e0db4  addiu       $t6, $s0, 0xDB4
    ctx->pc = 0x21b3f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3508));
    // 0x21b3fc: 0x25ef6230  addiu       $t7, $t7, 0x6230
    ctx->pc = 0x21b3fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25136));
    // 0x21b400: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x21b400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b404: 0xae0f0db4  sw          $t7, 0xDB4($s0)
    ctx->pc = 0x21b404u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3508), GPR_U32(ctx, 15));
    // 0x21b408: 0x25ef0050  addiu       $t7, $t7, 0x50
    ctx->pc = 0x21b408u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 80));
    // 0x21b40c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B40Cu;
    SET_GPR_U32(ctx, 31, 0x21B414u);
    ctx->pc = 0x21B410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B40Cu;
    // 0x21b410: 0xadcf0010  sw          $t7, 0x10($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B40Cu, 0x21B414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B414u;
label_21b414:
    // 0x21b414: 0xae130da4  sw          $s3, 0xDA4($s0)
    ctx->pc = 0x21b414u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3492), GPR_U32(ctx, 19));
    // 0x21b418: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B418u;
    SET_GPR_U32(ctx, 31, 0x21B420u);
    ctx->pc = 0x21B41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B418u;
    // 0x21b41c: 0x26040da4  addiu       $a0, $s0, 0xDA4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3492));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B418u, 0x21B420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B420u;
label_21b420:
    // 0x21b420: 0xae110d94  sw          $s1, 0xD94($s0)
    ctx->pc = 0x21b420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3476), GPR_U32(ctx, 17));
    // 0x21b424: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B424u;
    SET_GPR_U32(ctx, 31, 0x21B42Cu);
    ctx->pc = 0x21B428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B424u;
    // 0x21b428: 0x26040d94  addiu       $a0, $s0, 0xD94 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3476));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B424u, 0x21B42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B42Cu;
label_21b42c:
    // 0x21b42c: 0xc086aa0  jal         func_21AA80
    ctx->pc = 0x21B42Cu;
    SET_GPR_U32(ctx, 31, 0x21B434u);
    ctx->pc = 0x21B430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B42Cu;
    // 0x21b430: 0x26040d78  addiu       $a0, $s0, 0xD78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21AA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21AA80u, 0x21B42Cu, 0x21B434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B434u;
label_21b434:
    // 0x21b434: 0xae110d68  sw          $s1, 0xD68($s0)
    ctx->pc = 0x21b434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3432), GPR_U32(ctx, 17));
    // 0x21b438: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B438u;
    SET_GPR_U32(ctx, 31, 0x21B440u);
    ctx->pc = 0x21B43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B438u;
    // 0x21b43c: 0x26040d68  addiu       $a0, $s0, 0xD68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B438u, 0x21B440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B440u;
label_21b440:
    // 0x21b440: 0xae130d58  sw          $s3, 0xD58($s0)
    ctx->pc = 0x21b440u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3416), GPR_U32(ctx, 19));
    // 0x21b444: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B444u;
    SET_GPR_U32(ctx, 31, 0x21B44Cu);
    ctx->pc = 0x21B448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B444u;
    // 0x21b448: 0x26040d58  addiu       $a0, $s0, 0xD58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B444u, 0x21B44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B44Cu;
label_21b44c:
    // 0x21b44c: 0xae130d48  sw          $s3, 0xD48($s0)
    ctx->pc = 0x21b44cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3400), GPR_U32(ctx, 19));
    // 0x21b450: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B450u;
    SET_GPR_U32(ctx, 31, 0x21B458u);
    ctx->pc = 0x21B454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B450u;
    // 0x21b454: 0x26040d48  addiu       $a0, $s0, 0xD48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B450u, 0x21B458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B458u;
label_21b458:
    // 0x21b458: 0xae130d38  sw          $s3, 0xD38($s0)
    ctx->pc = 0x21b458u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3384), GPR_U32(ctx, 19));
    // 0x21b45c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B45Cu;
    SET_GPR_U32(ctx, 31, 0x21B464u);
    ctx->pc = 0x21B460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B45Cu;
    // 0x21b460: 0x26040d38  addiu       $a0, $s0, 0xD38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B45Cu, 0x21B464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B464u;
label_21b464:
    // 0x21b464: 0xae130d28  sw          $s3, 0xD28($s0)
    ctx->pc = 0x21b464u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3368), GPR_U32(ctx, 19));
    // 0x21b468: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B468u;
    SET_GPR_U32(ctx, 31, 0x21B470u);
    ctx->pc = 0x21B46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B468u;
    // 0x21b46c: 0x26040d28  addiu       $a0, $s0, 0xD28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B468u, 0x21B470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B470u;
label_21b470:
    // 0x21b470: 0xae130d18  sw          $s3, 0xD18($s0)
    ctx->pc = 0x21b470u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3352), GPR_U32(ctx, 19));
    // 0x21b474: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B474u;
    SET_GPR_U32(ctx, 31, 0x21B47Cu);
    ctx->pc = 0x21B478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B474u;
    // 0x21b478: 0x26040d18  addiu       $a0, $s0, 0xD18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B474u, 0x21B47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B47Cu;
label_21b47c:
    // 0x21b47c: 0x3c130034  lui         $s3, 0x34
    ctx->pc = 0x21b47cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)52 << 16));
    // 0x21b480: 0xae110d08  sw          $s1, 0xD08($s0)
    ctx->pc = 0x21b480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3336), GPR_U32(ctx, 17));
    // 0x21b484: 0x26040d08  addiu       $a0, $s0, 0xD08
    ctx->pc = 0x21b484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3336));
    // 0x21b488: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B488u;
    SET_GPR_U32(ctx, 31, 0x21B490u);
    ctx->pc = 0x21B48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B488u;
    // 0x21b48c: 0x26736290  addiu       $s3, $s3, 0x6290 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 25232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B488u, 0x21B490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B490u;
label_21b490:
    // 0x21b490: 0x2674004c  addiu       $s4, $s3, 0x4C
    ctx->pc = 0x21b490u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
    // 0x21b494: 0xae130cf0  sw          $s3, 0xCF0($s0)
    ctx->pc = 0x21b494u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3312), GPR_U32(ctx, 19));
    // 0x21b498: 0x260f0cf0  addiu       $t7, $s0, 0xCF0
    ctx->pc = 0x21b498u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3312));
    // 0x21b49c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b4a0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B4A0u;
    SET_GPR_U32(ctx, 31, 0x21B4A8u);
    ctx->pc = 0x21B4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B4A0u;
    // 0x21b4a4: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B4A0u, 0x21B4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B4A8u;
label_21b4a8:
    // 0x21b4a8: 0xae130cd8  sw          $s3, 0xCD8($s0)
    ctx->pc = 0x21b4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3288), GPR_U32(ctx, 19));
    // 0x21b4ac: 0x260f0cd8  addiu       $t7, $s0, 0xCD8
    ctx->pc = 0x21b4acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3288));
    // 0x21b4b0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b4b4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B4B4u;
    SET_GPR_U32(ctx, 31, 0x21B4BCu);
    ctx->pc = 0x21B4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B4B4u;
    // 0x21b4b8: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B4B4u, 0x21B4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B4BCu;
label_21b4bc:
    // 0x21b4bc: 0xae130cc0  sw          $s3, 0xCC0($s0)
    ctx->pc = 0x21b4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3264), GPR_U32(ctx, 19));
    // 0x21b4c0: 0x260f0cc0  addiu       $t7, $s0, 0xCC0
    ctx->pc = 0x21b4c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3264));
    // 0x21b4c4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b4c8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B4C8u;
    SET_GPR_U32(ctx, 31, 0x21B4D0u);
    ctx->pc = 0x21B4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B4C8u;
    // 0x21b4cc: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B4C8u, 0x21B4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B4D0u;
label_21b4d0:
    // 0x21b4d0: 0xae130ca8  sw          $s3, 0xCA8($s0)
    ctx->pc = 0x21b4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3240), GPR_U32(ctx, 19));
    // 0x21b4d4: 0x260f0ca8  addiu       $t7, $s0, 0xCA8
    ctx->pc = 0x21b4d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3240));
    // 0x21b4d8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b4dc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B4DCu;
    SET_GPR_U32(ctx, 31, 0x21B4E4u);
    ctx->pc = 0x21B4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B4DCu;
    // 0x21b4e0: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B4DCu, 0x21B4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B4E4u;
label_21b4e4:
    // 0x21b4e4: 0xae130c90  sw          $s3, 0xC90($s0)
    ctx->pc = 0x21b4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3216), GPR_U32(ctx, 19));
    // 0x21b4e8: 0x260f0c90  addiu       $t7, $s0, 0xC90
    ctx->pc = 0x21b4e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3216));
    // 0x21b4ec: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b4f0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B4F0u;
    SET_GPR_U32(ctx, 31, 0x21B4F8u);
    ctx->pc = 0x21B4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B4F0u;
    // 0x21b4f4: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B4F0u, 0x21B4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B4F8u;
label_21b4f8:
    // 0x21b4f8: 0xae130c78  sw          $s3, 0xC78($s0)
    ctx->pc = 0x21b4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3192), GPR_U32(ctx, 19));
    // 0x21b4fc: 0x260f0c78  addiu       $t7, $s0, 0xC78
    ctx->pc = 0x21b4fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3192));
    // 0x21b500: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b504: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B504u;
    SET_GPR_U32(ctx, 31, 0x21B50Cu);
    ctx->pc = 0x21B508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B504u;
    // 0x21b508: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B504u, 0x21B50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B50Cu;
label_21b50c:
    // 0x21b50c: 0xae110c68  sw          $s1, 0xC68($s0)
    ctx->pc = 0x21b50cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3176), GPR_U32(ctx, 17));
    // 0x21b510: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B510u;
    SET_GPR_U32(ctx, 31, 0x21B518u);
    ctx->pc = 0x21B514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B510u;
    // 0x21b514: 0x26040c68  addiu       $a0, $s0, 0xC68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B510u, 0x21B518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B518u;
label_21b518:
    // 0x21b518: 0xae120c58  sw          $s2, 0xC58($s0)
    ctx->pc = 0x21b518u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3160), GPR_U32(ctx, 18));
    // 0x21b51c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B51Cu;
    SET_GPR_U32(ctx, 31, 0x21B524u);
    ctx->pc = 0x21B520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B51Cu;
    // 0x21b520: 0x26040c58  addiu       $a0, $s0, 0xC58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B51Cu, 0x21B524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B524u;
label_21b524:
    // 0x21b524: 0xae160c48  sw          $s6, 0xC48($s0)
    ctx->pc = 0x21b524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3144), GPR_U32(ctx, 22));
    // 0x21b528: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B528u;
    SET_GPR_U32(ctx, 31, 0x21B530u);
    ctx->pc = 0x21B52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B528u;
    // 0x21b52c: 0x26040c48  addiu       $a0, $s0, 0xC48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B528u, 0x21B530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B530u;
label_21b530:
    // 0x21b530: 0xae110c38  sw          $s1, 0xC38($s0)
    ctx->pc = 0x21b530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3128), GPR_U32(ctx, 17));
    // 0x21b534: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B534u;
    SET_GPR_U32(ctx, 31, 0x21B53Cu);
    ctx->pc = 0x21B538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B534u;
    // 0x21b538: 0x26040c38  addiu       $a0, $s0, 0xC38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B534u, 0x21B53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B53Cu;
label_21b53c:
    // 0x21b53c: 0xc086a76  jal         func_21A9D8
    ctx->pc = 0x21B53Cu;
    SET_GPR_U32(ctx, 31, 0x21B544u);
    ctx->pc = 0x21B540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B53Cu;
    // 0x21b540: 0x26040c1c  addiu       $a0, $s0, 0xC1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A9D8u, 0x21B53Cu, 0x21B544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B544u;
label_21b544:
    // 0x21b544: 0xae110c0c  sw          $s1, 0xC0C($s0)
    ctx->pc = 0x21b544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3084), GPR_U32(ctx, 17));
    // 0x21b548: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B548u;
    SET_GPR_U32(ctx, 31, 0x21B550u);
    ctx->pc = 0x21B54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B548u;
    // 0x21b54c: 0x26040c0c  addiu       $a0, $s0, 0xC0C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3084));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B548u, 0x21B550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B550u;
label_21b550:
    // 0x21b550: 0xae160bfc  sw          $s6, 0xBFC($s0)
    ctx->pc = 0x21b550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3068), GPR_U32(ctx, 22));
    // 0x21b554: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B554u;
    SET_GPR_U32(ctx, 31, 0x21B55Cu);
    ctx->pc = 0x21B558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B554u;
    // 0x21b558: 0x26040bfc  addiu       $a0, $s0, 0xBFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3068));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B554u, 0x21B55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B55Cu;
label_21b55c:
    // 0x21b55c: 0xae150be0  sw          $s5, 0xBE0($s0)
    ctx->pc = 0x21b55cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3040), GPR_U32(ctx, 21));
    // 0x21b560: 0x260f0be0  addiu       $t7, $s0, 0xBE0
    ctx->pc = 0x21b560u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3040));
    // 0x21b564: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b568: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B568u;
    SET_GPR_U32(ctx, 31, 0x21B570u);
    ctx->pc = 0x21B56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B568u;
    // 0x21b56c: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B568u, 0x21B570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B570u;
label_21b570:
    // 0x21b570: 0xae110bd0  sw          $s1, 0xBD0($s0)
    ctx->pc = 0x21b570u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3024), GPR_U32(ctx, 17));
    // 0x21b574: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B574u;
    SET_GPR_U32(ctx, 31, 0x21B57Cu);
    ctx->pc = 0x21B578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B574u;
    // 0x21b578: 0x26040bd0  addiu       $a0, $s0, 0xBD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B574u, 0x21B57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B57Cu;
label_21b57c:
    // 0x21b57c: 0xae120bc0  sw          $s2, 0xBC0($s0)
    ctx->pc = 0x21b57cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3008), GPR_U32(ctx, 18));
    // 0x21b580: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B580u;
    SET_GPR_U32(ctx, 31, 0x21B588u);
    ctx->pc = 0x21B584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B580u;
    // 0x21b584: 0x26040bc0  addiu       $a0, $s0, 0xBC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B580u, 0x21B588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B588u;
label_21b588:
    // 0x21b588: 0xae120bb0  sw          $s2, 0xBB0($s0)
    ctx->pc = 0x21b588u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2992), GPR_U32(ctx, 18));
    // 0x21b58c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B58Cu;
    SET_GPR_U32(ctx, 31, 0x21B594u);
    ctx->pc = 0x21B590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B58Cu;
    // 0x21b590: 0x26040bb0  addiu       $a0, $s0, 0xBB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B58Cu, 0x21B594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B594u;
label_21b594:
    // 0x21b594: 0xae120ba0  sw          $s2, 0xBA0($s0)
    ctx->pc = 0x21b594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2976), GPR_U32(ctx, 18));
    // 0x21b598: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B598u;
    SET_GPR_U32(ctx, 31, 0x21B5A0u);
    ctx->pc = 0x21B59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B598u;
    // 0x21b59c: 0x26040ba0  addiu       $a0, $s0, 0xBA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B598u, 0x21B5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B5A0u;
label_21b5a0:
    // 0x21b5a0: 0xae120b90  sw          $s2, 0xB90($s0)
    ctx->pc = 0x21b5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2960), GPR_U32(ctx, 18));
    // 0x21b5a4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B5A4u;
    SET_GPR_U32(ctx, 31, 0x21B5ACu);
    ctx->pc = 0x21B5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B5A4u;
    // 0x21b5a8: 0x26040b90  addiu       $a0, $s0, 0xB90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B5A4u, 0x21B5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B5ACu;
label_21b5ac:
    // 0x21b5ac: 0xae160b80  sw          $s6, 0xB80($s0)
    ctx->pc = 0x21b5acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2944), GPR_U32(ctx, 22));
    // 0x21b5b0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B5B0u;
    SET_GPR_U32(ctx, 31, 0x21B5B8u);
    ctx->pc = 0x21B5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B5B0u;
    // 0x21b5b4: 0x26040b80  addiu       $a0, $s0, 0xB80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B5B0u, 0x21B5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B5B8u;
label_21b5b8:
    // 0x21b5b8: 0xae110b70  sw          $s1, 0xB70($s0)
    ctx->pc = 0x21b5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2928), GPR_U32(ctx, 17));
    // 0x21b5bc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B5BCu;
    SET_GPR_U32(ctx, 31, 0x21B5C4u);
    ctx->pc = 0x21B5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B5BCu;
    // 0x21b5c0: 0x26040b70  addiu       $a0, $s0, 0xB70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B5BCu, 0x21B5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B5C4u;
label_21b5c4:
    // 0x21b5c4: 0xae120b60  sw          $s2, 0xB60($s0)
    ctx->pc = 0x21b5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2912), GPR_U32(ctx, 18));
    // 0x21b5c8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B5C8u;
    SET_GPR_U32(ctx, 31, 0x21B5D0u);
    ctx->pc = 0x21B5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B5C8u;
    // 0x21b5cc: 0x26040b60  addiu       $a0, $s0, 0xB60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B5C8u, 0x21B5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B5D0u;
label_21b5d0:
    // 0x21b5d0: 0xae110b50  sw          $s1, 0xB50($s0)
    ctx->pc = 0x21b5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2896), GPR_U32(ctx, 17));
    // 0x21b5d4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B5D4u;
    SET_GPR_U32(ctx, 31, 0x21B5DCu);
    ctx->pc = 0x21B5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B5D4u;
    // 0x21b5d8: 0x26040b50  addiu       $a0, $s0, 0xB50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B5D4u, 0x21B5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B5DCu;
label_21b5dc:
    // 0x21b5dc: 0xae130b38  sw          $s3, 0xB38($s0)
    ctx->pc = 0x21b5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2872), GPR_U32(ctx, 19));
    // 0x21b5e0: 0x260f0b38  addiu       $t7, $s0, 0xB38
    ctx->pc = 0x21b5e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2872));
    // 0x21b5e4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b5e8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B5E8u;
    SET_GPR_U32(ctx, 31, 0x21B5F0u);
    ctx->pc = 0x21B5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B5E8u;
    // 0x21b5ec: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B5E8u, 0x21B5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B5F0u;
label_21b5f0:
    // 0x21b5f0: 0xae150b1c  sw          $s5, 0xB1C($s0)
    ctx->pc = 0x21b5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2844), GPR_U32(ctx, 21));
    // 0x21b5f4: 0x260f0b1c  addiu       $t7, $s0, 0xB1C
    ctx->pc = 0x21b5f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2844));
    // 0x21b5f8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b5fc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B5FCu;
    SET_GPR_U32(ctx, 31, 0x21B604u);
    ctx->pc = 0x21B600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B5FCu;
    // 0x21b600: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B5FCu, 0x21B604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B604u;
label_21b604:
    // 0x21b604: 0xae130b04  sw          $s3, 0xB04($s0)
    ctx->pc = 0x21b604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2820), GPR_U32(ctx, 19));
    // 0x21b608: 0x260f0b04  addiu       $t7, $s0, 0xB04
    ctx->pc = 0x21b608u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2820));
    // 0x21b60c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b610: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B610u;
    SET_GPR_U32(ctx, 31, 0x21B618u);
    ctx->pc = 0x21B614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B610u;
    // 0x21b614: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B610u, 0x21B618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B618u;
label_21b618:
    // 0x21b618: 0xae110af4  sw          $s1, 0xAF4($s0)
    ctx->pc = 0x21b618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2804), GPR_U32(ctx, 17));
    // 0x21b61c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B61Cu;
    SET_GPR_U32(ctx, 31, 0x21B624u);
    ctx->pc = 0x21B620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B61Cu;
    // 0x21b620: 0x26040af4  addiu       $a0, $s0, 0xAF4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2804));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B61Cu, 0x21B624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B624u;
label_21b624:
    // 0x21b624: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21b624u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21b628: 0x26040ae4  addiu       $a0, $s0, 0xAE4
    ctx->pc = 0x21b628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2788));
    // 0x21b62c: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21b62cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21b630: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B630u;
    SET_GPR_U32(ctx, 31, 0x21B638u);
    ctx->pc = 0x21B634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B630u;
    // 0x21b634: 0xae0f0ae4  sw          $t7, 0xAE4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2788), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B630u, 0x21B638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B638u;
label_21b638:
    // 0x21b638: 0xae110ad4  sw          $s1, 0xAD4($s0)
    ctx->pc = 0x21b638u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2772), GPR_U32(ctx, 17));
    // 0x21b63c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B63Cu;
    SET_GPR_U32(ctx, 31, 0x21B644u);
    ctx->pc = 0x21B640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B63Cu;
    // 0x21b640: 0x26040ad4  addiu       $a0, $s0, 0xAD4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2772));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B63Cu, 0x21B644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B644u;
label_21b644:
    // 0x21b644: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21b644u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21b648: 0x26040ac4  addiu       $a0, $s0, 0xAC4
    ctx->pc = 0x21b648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2756));
    // 0x21b64c: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21b64cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21b650: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B650u;
    SET_GPR_U32(ctx, 31, 0x21B658u);
    ctx->pc = 0x21B654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B650u;
    // 0x21b654: 0xae0f0ac4  sw          $t7, 0xAC4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2756), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B650u, 0x21B658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B658u;
label_21b658:
    // 0x21b658: 0xae130aac  sw          $s3, 0xAAC($s0)
    ctx->pc = 0x21b658u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2732), GPR_U32(ctx, 19));
    // 0x21b65c: 0x260f0aac  addiu       $t7, $s0, 0xAAC
    ctx->pc = 0x21b65cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2732));
    // 0x21b660: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b664: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B664u;
    SET_GPR_U32(ctx, 31, 0x21B66Cu);
    ctx->pc = 0x21B668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B664u;
    // 0x21b668: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B664u, 0x21B66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B66Cu;
label_21b66c:
    // 0x21b66c: 0xae110a9c  sw          $s1, 0xA9C($s0)
    ctx->pc = 0x21b66cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2716), GPR_U32(ctx, 17));
    // 0x21b670: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B670u;
    SET_GPR_U32(ctx, 31, 0x21B678u);
    ctx->pc = 0x21B674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B670u;
    // 0x21b674: 0x26040a9c  addiu       $a0, $s0, 0xA9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2716));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B670u, 0x21B678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B678u;
label_21b678:
    // 0x21b678: 0xae130a84  sw          $s3, 0xA84($s0)
    ctx->pc = 0x21b678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2692), GPR_U32(ctx, 19));
    // 0x21b67c: 0x260f0a84  addiu       $t7, $s0, 0xA84
    ctx->pc = 0x21b67cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2692));
    // 0x21b680: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b684: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B684u;
    SET_GPR_U32(ctx, 31, 0x21B68Cu);
    ctx->pc = 0x21B688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B684u;
    // 0x21b688: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B684u, 0x21B68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B68Cu;
label_21b68c:
    // 0x21b68c: 0xae110a74  sw          $s1, 0xA74($s0)
    ctx->pc = 0x21b68cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2676), GPR_U32(ctx, 17));
    // 0x21b690: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B690u;
    SET_GPR_U32(ctx, 31, 0x21B698u);
    ctx->pc = 0x21B694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B690u;
    // 0x21b694: 0x26040a74  addiu       $a0, $s0, 0xA74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2676));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B690u, 0x21B698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B698u;
label_21b698:
    // 0x21b698: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21b698u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21b69c: 0x26040a64  addiu       $a0, $s0, 0xA64
    ctx->pc = 0x21b69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2660));
    // 0x21b6a0: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21b6a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21b6a4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B6A4u;
    SET_GPR_U32(ctx, 31, 0x21B6ACu);
    ctx->pc = 0x21B6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B6A4u;
    // 0x21b6a8: 0xae0f0a64  sw          $t7, 0xA64($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2660), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B6A4u, 0x21B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B6ACu;
label_21b6ac:
    // 0x21b6ac: 0xae110a54  sw          $s1, 0xA54($s0)
    ctx->pc = 0x21b6acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2644), GPR_U32(ctx, 17));
    // 0x21b6b0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B6B0u;
    SET_GPR_U32(ctx, 31, 0x21B6B8u);
    ctx->pc = 0x21B6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B6B0u;
    // 0x21b6b4: 0x26040a54  addiu       $a0, $s0, 0xA54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2644));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B6B0u, 0x21B6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B6B8u;
label_21b6b8:
    // 0x21b6b8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21b6b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21b6bc: 0x26040a44  addiu       $a0, $s0, 0xA44
    ctx->pc = 0x21b6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2628));
    // 0x21b6c0: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21b6c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21b6c4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B6C4u;
    SET_GPR_U32(ctx, 31, 0x21B6CCu);
    ctx->pc = 0x21B6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B6C4u;
    // 0x21b6c8: 0xae0f0a44  sw          $t7, 0xA44($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2628), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B6C4u, 0x21B6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B6CCu;
label_21b6cc:
    // 0x21b6cc: 0xae160a34  sw          $s6, 0xA34($s0)
    ctx->pc = 0x21b6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2612), GPR_U32(ctx, 22));
    // 0x21b6d0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B6D0u;
    SET_GPR_U32(ctx, 31, 0x21B6D8u);
    ctx->pc = 0x21B6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B6D0u;
    // 0x21b6d4: 0x26040a34  addiu       $a0, $s0, 0xA34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B6D0u, 0x21B6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B6D8u;
label_21b6d8:
    // 0x21b6d8: 0xae160a24  sw          $s6, 0xA24($s0)
    ctx->pc = 0x21b6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2596), GPR_U32(ctx, 22));
    // 0x21b6dc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B6DCu;
    SET_GPR_U32(ctx, 31, 0x21B6E4u);
    ctx->pc = 0x21B6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B6DCu;
    // 0x21b6e0: 0x26040a24  addiu       $a0, $s0, 0xA24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B6DCu, 0x21B6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B6E4u;
label_21b6e4:
    // 0x21b6e4: 0xae160a14  sw          $s6, 0xA14($s0)
    ctx->pc = 0x21b6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2580), GPR_U32(ctx, 22));
    // 0x21b6e8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B6E8u;
    SET_GPR_U32(ctx, 31, 0x21B6F0u);
    ctx->pc = 0x21B6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B6E8u;
    // 0x21b6ec: 0x26040a14  addiu       $a0, $s0, 0xA14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2580));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B6E8u, 0x21B6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B6F0u;
label_21b6f0:
    // 0x21b6f0: 0xae160a04  sw          $s6, 0xA04($s0)
    ctx->pc = 0x21b6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2564), GPR_U32(ctx, 22));
    // 0x21b6f4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B6F4u;
    SET_GPR_U32(ctx, 31, 0x21B6FCu);
    ctx->pc = 0x21B6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B6F4u;
    // 0x21b6f8: 0x26040a04  addiu       $a0, $s0, 0xA04 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2564));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B6F4u, 0x21B6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B6FCu;
label_21b6fc:
    // 0x21b6fc: 0xae1609f4  sw          $s6, 0x9F4($s0)
    ctx->pc = 0x21b6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2548), GPR_U32(ctx, 22));
    // 0x21b700: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B700u;
    SET_GPR_U32(ctx, 31, 0x21B708u);
    ctx->pc = 0x21B704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B700u;
    // 0x21b704: 0x260409f4  addiu       $a0, $s0, 0x9F4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2548));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B700u, 0x21B708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B708u;
label_21b708:
    // 0x21b708: 0xae1609e4  sw          $s6, 0x9E4($s0)
    ctx->pc = 0x21b708u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2532), GPR_U32(ctx, 22));
    // 0x21b70c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B70Cu;
    SET_GPR_U32(ctx, 31, 0x21B714u);
    ctx->pc = 0x21B710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B70Cu;
    // 0x21b710: 0x260409e4  addiu       $a0, $s0, 0x9E4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2532));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B70Cu, 0x21B714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B714u;
label_21b714:
    // 0x21b714: 0xae1109d4  sw          $s1, 0x9D4($s0)
    ctx->pc = 0x21b714u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2516), GPR_U32(ctx, 17));
    // 0x21b718: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B718u;
    SET_GPR_U32(ctx, 31, 0x21B720u);
    ctx->pc = 0x21B71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B718u;
    // 0x21b71c: 0x260409d4  addiu       $a0, $s0, 0x9D4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B718u, 0x21B720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B720u;
label_21b720:
    // 0x21b720: 0xae1609c4  sw          $s6, 0x9C4($s0)
    ctx->pc = 0x21b720u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2500), GPR_U32(ctx, 22));
    // 0x21b724: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B724u;
    SET_GPR_U32(ctx, 31, 0x21B72Cu);
    ctx->pc = 0x21B728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B724u;
    // 0x21b728: 0x260409c4  addiu       $a0, $s0, 0x9C4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B724u, 0x21B72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B72Cu;
label_21b72c:
    // 0x21b72c: 0xae1609b4  sw          $s6, 0x9B4($s0)
    ctx->pc = 0x21b72cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2484), GPR_U32(ctx, 22));
    // 0x21b730: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B730u;
    SET_GPR_U32(ctx, 31, 0x21B738u);
    ctx->pc = 0x21B734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B730u;
    // 0x21b734: 0x260409b4  addiu       $a0, $s0, 0x9B4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2484));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B730u, 0x21B738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B738u;
label_21b738:
    // 0x21b738: 0xae1609a4  sw          $s6, 0x9A4($s0)
    ctx->pc = 0x21b738u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2468), GPR_U32(ctx, 22));
    // 0x21b73c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B73Cu;
    SET_GPR_U32(ctx, 31, 0x21B744u);
    ctx->pc = 0x21B740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B73Cu;
    // 0x21b740: 0x260409a4  addiu       $a0, $s0, 0x9A4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2468));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B73Cu, 0x21B744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B744u;
label_21b744:
    // 0x21b744: 0xae160994  sw          $s6, 0x994($s0)
    ctx->pc = 0x21b744u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2452), GPR_U32(ctx, 22));
    // 0x21b748: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B748u;
    SET_GPR_U32(ctx, 31, 0x21B750u);
    ctx->pc = 0x21B74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B748u;
    // 0x21b74c: 0x26040994  addiu       $a0, $s0, 0x994 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B748u, 0x21B750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B750u;
label_21b750:
    // 0x21b750: 0xae160984  sw          $s6, 0x984($s0)
    ctx->pc = 0x21b750u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2436), GPR_U32(ctx, 22));
    // 0x21b754: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B754u;
    SET_GPR_U32(ctx, 31, 0x21B75Cu);
    ctx->pc = 0x21B758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B754u;
    // 0x21b758: 0x26040984  addiu       $a0, $s0, 0x984 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2436));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B754u, 0x21B75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B75Cu;
label_21b75c:
    // 0x21b75c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21b75cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21b760: 0x26040974  addiu       $a0, $s0, 0x974
    ctx->pc = 0x21b760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2420));
    // 0x21b764: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21b764u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21b768: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B768u;
    SET_GPR_U32(ctx, 31, 0x21B770u);
    ctx->pc = 0x21B76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B768u;
    // 0x21b76c: 0xae0f0974  sw          $t7, 0x974($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2420), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B768u, 0x21B770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B770u;
label_21b770:
    // 0x21b770: 0xae110964  sw          $s1, 0x964($s0)
    ctx->pc = 0x21b770u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2404), GPR_U32(ctx, 17));
    // 0x21b774: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B774u;
    SET_GPR_U32(ctx, 31, 0x21B77Cu);
    ctx->pc = 0x21B778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B774u;
    // 0x21b778: 0x26040964  addiu       $a0, $s0, 0x964 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2404));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B774u, 0x21B77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B77Cu;
label_21b77c:
    // 0x21b77c: 0xae110954  sw          $s1, 0x954($s0)
    ctx->pc = 0x21b77cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2388), GPR_U32(ctx, 17));
    // 0x21b780: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B780u;
    SET_GPR_U32(ctx, 31, 0x21B788u);
    ctx->pc = 0x21B784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B780u;
    // 0x21b784: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B780u, 0x21B788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B788u;
label_21b788:
    // 0x21b788: 0xae160944  sw          $s6, 0x944($s0)
    ctx->pc = 0x21b788u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2372), GPR_U32(ctx, 22));
    // 0x21b78c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B78Cu;
    SET_GPR_U32(ctx, 31, 0x21B794u);
    ctx->pc = 0x21B790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B78Cu;
    // 0x21b790: 0x26040944  addiu       $a0, $s0, 0x944 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B78Cu, 0x21B794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B794u;
label_21b794:
    // 0x21b794: 0xae110934  sw          $s1, 0x934($s0)
    ctx->pc = 0x21b794u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2356), GPR_U32(ctx, 17));
    // 0x21b798: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B798u;
    SET_GPR_U32(ctx, 31, 0x21B7A0u);
    ctx->pc = 0x21B79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B798u;
    // 0x21b79c: 0x26040934  addiu       $a0, $s0, 0x934 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B798u, 0x21B7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B7A0u;
label_21b7a0:
    // 0x21b7a0: 0xae13091c  sw          $s3, 0x91C($s0)
    ctx->pc = 0x21b7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2332), GPR_U32(ctx, 19));
    // 0x21b7a4: 0x260f091c  addiu       $t7, $s0, 0x91C
    ctx->pc = 0x21b7a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2332));
    // 0x21b7a8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b7ac: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B7ACu;
    SET_GPR_U32(ctx, 31, 0x21B7B4u);
    ctx->pc = 0x21B7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B7ACu;
    // 0x21b7b0: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B7ACu, 0x21B7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B7B4u;
label_21b7b4:
    // 0x21b7b4: 0xae12090c  sw          $s2, 0x90C($s0)
    ctx->pc = 0x21b7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2316), GPR_U32(ctx, 18));
    // 0x21b7b8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B7B8u;
    SET_GPR_U32(ctx, 31, 0x21B7C0u);
    ctx->pc = 0x21B7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B7B8u;
    // 0x21b7bc: 0x2604090c  addiu       $a0, $s0, 0x90C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2316));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B7B8u, 0x21B7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B7C0u;
label_21b7c0:
    // 0x21b7c0: 0xae1208fc  sw          $s2, 0x8FC($s0)
    ctx->pc = 0x21b7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2300), GPR_U32(ctx, 18));
    // 0x21b7c4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B7C4u;
    SET_GPR_U32(ctx, 31, 0x21B7CCu);
    ctx->pc = 0x21B7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B7C4u;
    // 0x21b7c8: 0x260408fc  addiu       $a0, $s0, 0x8FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B7C4u, 0x21B7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B7CCu;
label_21b7cc:
    // 0x21b7cc: 0xae1608ec  sw          $s6, 0x8EC($s0)
    ctx->pc = 0x21b7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2284), GPR_U32(ctx, 22));
    // 0x21b7d0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B7D0u;
    SET_GPR_U32(ctx, 31, 0x21B7D8u);
    ctx->pc = 0x21B7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B7D0u;
    // 0x21b7d4: 0x260408ec  addiu       $a0, $s0, 0x8EC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B7D0u, 0x21B7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B7D8u;
label_21b7d8:
    // 0x21b7d8: 0xae1108dc  sw          $s1, 0x8DC($s0)
    ctx->pc = 0x21b7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2268), GPR_U32(ctx, 17));
    // 0x21b7dc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B7DCu;
    SET_GPR_U32(ctx, 31, 0x21B7E4u);
    ctx->pc = 0x21B7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B7DCu;
    // 0x21b7e0: 0x260408dc  addiu       $a0, $s0, 0x8DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2268));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B7DCu, 0x21B7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B7E4u;
label_21b7e4:
    // 0x21b7e4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21b7e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21b7e8: 0x260408cc  addiu       $a0, $s0, 0x8CC
    ctx->pc = 0x21b7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2252));
    // 0x21b7ec: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21b7ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21b7f0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B7F0u;
    SET_GPR_U32(ctx, 31, 0x21B7F8u);
    ctx->pc = 0x21B7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B7F0u;
    // 0x21b7f4: 0xae0f08cc  sw          $t7, 0x8CC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2252), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B7F0u, 0x21B7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B7F8u;
label_21b7f8:
    // 0x21b7f8: 0xae1108bc  sw          $s1, 0x8BC($s0)
    ctx->pc = 0x21b7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2236), GPR_U32(ctx, 17));
    // 0x21b7fc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B7FCu;
    SET_GPR_U32(ctx, 31, 0x21B804u);
    ctx->pc = 0x21B800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B7FCu;
    // 0x21b800: 0x260408bc  addiu       $a0, $s0, 0x8BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B7FCu, 0x21B804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B804u;
label_21b804:
    // 0x21b804: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21b804u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21b808: 0x260408ac  addiu       $a0, $s0, 0x8AC
    ctx->pc = 0x21b808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2220));
    // 0x21b80c: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21b80cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21b810: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B810u;
    SET_GPR_U32(ctx, 31, 0x21B818u);
    ctx->pc = 0x21B814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B810u;
    // 0x21b814: 0xae0f08ac  sw          $t7, 0x8AC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2220), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B810u, 0x21B818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B818u;
label_21b818:
    // 0x21b818: 0xae16089c  sw          $s6, 0x89C($s0)
    ctx->pc = 0x21b818u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2204), GPR_U32(ctx, 22));
    // 0x21b81c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B81Cu;
    SET_GPR_U32(ctx, 31, 0x21B824u);
    ctx->pc = 0x21B820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B81Cu;
    // 0x21b820: 0x2604089c  addiu       $a0, $s0, 0x89C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B81Cu, 0x21B824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B824u;
label_21b824:
    // 0x21b824: 0xae11088c  sw          $s1, 0x88C($s0)
    ctx->pc = 0x21b824u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2188), GPR_U32(ctx, 17));
    // 0x21b828: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B828u;
    SET_GPR_U32(ctx, 31, 0x21B830u);
    ctx->pc = 0x21B82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B828u;
    // 0x21b82c: 0x2604088c  addiu       $a0, $s0, 0x88C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B828u, 0x21B830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B830u;
label_21b830:
    // 0x21b830: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21b830u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21b834: 0x2604087c  addiu       $a0, $s0, 0x87C
    ctx->pc = 0x21b834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2172));
    // 0x21b838: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21b838u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21b83c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B83Cu;
    SET_GPR_U32(ctx, 31, 0x21B844u);
    ctx->pc = 0x21B840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B83Cu;
    // 0x21b840: 0xae0f087c  sw          $t7, 0x87C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2172), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B83Cu, 0x21B844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B844u;
label_21b844:
    // 0x21b844: 0xae130864  sw          $s3, 0x864($s0)
    ctx->pc = 0x21b844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2148), GPR_U32(ctx, 19));
    // 0x21b848: 0x260f0864  addiu       $t7, $s0, 0x864
    ctx->pc = 0x21b848u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2148));
    // 0x21b84c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b850: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B850u;
    SET_GPR_U32(ctx, 31, 0x21B858u);
    ctx->pc = 0x21B854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B850u;
    // 0x21b854: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B850u, 0x21B858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B858u;
label_21b858:
    // 0x21b858: 0xae160854  sw          $s6, 0x854($s0)
    ctx->pc = 0x21b858u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2132), GPR_U32(ctx, 22));
    // 0x21b85c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B85Cu;
    SET_GPR_U32(ctx, 31, 0x21B864u);
    ctx->pc = 0x21B860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B85Cu;
    // 0x21b860: 0x26040854  addiu       $a0, $s0, 0x854 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B85Cu, 0x21B864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B864u;
label_21b864:
    // 0x21b864: 0xae110844  sw          $s1, 0x844($s0)
    ctx->pc = 0x21b864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2116), GPR_U32(ctx, 17));
    // 0x21b868: 0x26040844  addiu       $a0, $s0, 0x844
    ctx->pc = 0x21b868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2116));
    // 0x21b86c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B86Cu;
    SET_GPR_U32(ctx, 31, 0x21B874u);
    ctx->pc = 0x21B870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B86Cu;
    // 0x21b870: 0x3c110034  lui         $s1, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B86Cu, 0x21B874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B874u;
label_21b874:
    // 0x21b874: 0x26316448  addiu       $s1, $s1, 0x6448
    ctx->pc = 0x21b874u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 25672));
    // 0x21b878: 0x26040830  addiu       $a0, $s0, 0x830
    ctx->pc = 0x21b878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2096));
    // 0x21b87c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B87Cu;
    SET_GPR_U32(ctx, 31, 0x21B884u);
    ctx->pc = 0x21B880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B87Cu;
    // 0x21b880: 0xae110830  sw          $s1, 0x830($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2096), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B87Cu, 0x21B884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B884u;
label_21b884:
    // 0x21b884: 0xae11081c  sw          $s1, 0x81C($s0)
    ctx->pc = 0x21b884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2076), GPR_U32(ctx, 17));
    // 0x21b888: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B888u;
    SET_GPR_U32(ctx, 31, 0x21B890u);
    ctx->pc = 0x21B88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B888u;
    // 0x21b88c: 0x2604081c  addiu       $a0, $s0, 0x81C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2076));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B888u, 0x21B890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B890u;
label_21b890:
    // 0x21b890: 0xae110808  sw          $s1, 0x808($s0)
    ctx->pc = 0x21b890u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2056), GPR_U32(ctx, 17));
    // 0x21b894: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B894u;
    SET_GPR_U32(ctx, 31, 0x21B89Cu);
    ctx->pc = 0x21B898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B894u;
    // 0x21b898: 0x26040808  addiu       $a0, $s0, 0x808 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B894u, 0x21B89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B89Cu;
label_21b89c:
    // 0x21b89c: 0xae1107f4  sw          $s1, 0x7F4($s0)
    ctx->pc = 0x21b89cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2036), GPR_U32(ctx, 17));
    // 0x21b8a0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B8A0u;
    SET_GPR_U32(ctx, 31, 0x21B8A8u);
    ctx->pc = 0x21B8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B8A0u;
    // 0x21b8a4: 0x260407f4  addiu       $a0, $s0, 0x7F4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2036));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B8A0u, 0x21B8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B8A8u;
label_21b8a8:
    // 0x21b8a8: 0xae1107e0  sw          $s1, 0x7E0($s0)
    ctx->pc = 0x21b8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2016), GPR_U32(ctx, 17));
    // 0x21b8ac: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B8ACu;
    SET_GPR_U32(ctx, 31, 0x21B8B4u);
    ctx->pc = 0x21B8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B8ACu;
    // 0x21b8b0: 0x260407e0  addiu       $a0, $s0, 0x7E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B8ACu, 0x21B8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B8B4u;
label_21b8b4:
    // 0x21b8b4: 0xae1107cc  sw          $s1, 0x7CC($s0)
    ctx->pc = 0x21b8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1996), GPR_U32(ctx, 17));
    // 0x21b8b8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B8B8u;
    SET_GPR_U32(ctx, 31, 0x21B8C0u);
    ctx->pc = 0x21B8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B8B8u;
    // 0x21b8bc: 0x260407cc  addiu       $a0, $s0, 0x7CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1996));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B8B8u, 0x21B8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B8C0u;
label_21b8c0:
    // 0x21b8c0: 0xae1107b8  sw          $s1, 0x7B8($s0)
    ctx->pc = 0x21b8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1976), GPR_U32(ctx, 17));
    // 0x21b8c4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B8C4u;
    SET_GPR_U32(ctx, 31, 0x21B8CCu);
    ctx->pc = 0x21B8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B8C4u;
    // 0x21b8c8: 0x260407b8  addiu       $a0, $s0, 0x7B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B8C4u, 0x21B8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B8CCu;
label_21b8cc:
    // 0x21b8cc: 0xae1207a8  sw          $s2, 0x7A8($s0)
    ctx->pc = 0x21b8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1960), GPR_U32(ctx, 18));
    // 0x21b8d0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B8D0u;
    SET_GPR_U32(ctx, 31, 0x21B8D8u);
    ctx->pc = 0x21B8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B8D0u;
    // 0x21b8d4: 0x260407a8  addiu       $a0, $s0, 0x7A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B8D0u, 0x21B8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B8D8u;
label_21b8d8:
    // 0x21b8d8: 0xae130790  sw          $s3, 0x790($s0)
    ctx->pc = 0x21b8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1936), GPR_U32(ctx, 19));
    // 0x21b8dc: 0x260f0790  addiu       $t7, $s0, 0x790
    ctx->pc = 0x21b8dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1936));
    // 0x21b8e0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b8e4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B8E4u;
    SET_GPR_U32(ctx, 31, 0x21B8ECu);
    ctx->pc = 0x21B8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B8E4u;
    // 0x21b8e8: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B8E4u, 0x21B8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B8ECu;
label_21b8ec:
    // 0x21b8ec: 0xae130778  sw          $s3, 0x778($s0)
    ctx->pc = 0x21b8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1912), GPR_U32(ctx, 19));
    // 0x21b8f0: 0x260f0778  addiu       $t7, $s0, 0x778
    ctx->pc = 0x21b8f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1912));
    // 0x21b8f4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b8f8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B8F8u;
    SET_GPR_U32(ctx, 31, 0x21B900u);
    ctx->pc = 0x21B8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B8F8u;
    // 0x21b8fc: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B8F8u, 0x21B900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B900u;
label_21b900:
    // 0x21b900: 0xae130760  sw          $s3, 0x760($s0)
    ctx->pc = 0x21b900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1888), GPR_U32(ctx, 19));
    // 0x21b904: 0x260f0760  addiu       $t7, $s0, 0x760
    ctx->pc = 0x21b904u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1888));
    // 0x21b908: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b90c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B90Cu;
    SET_GPR_U32(ctx, 31, 0x21B914u);
    ctx->pc = 0x21B910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B90Cu;
    // 0x21b910: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B90Cu, 0x21B914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B914u;
label_21b914:
    // 0x21b914: 0xae130748  sw          $s3, 0x748($s0)
    ctx->pc = 0x21b914u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1864), GPR_U32(ctx, 19));
    // 0x21b918: 0x260f0748  addiu       $t7, $s0, 0x748
    ctx->pc = 0x21b918u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1864));
    // 0x21b91c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b920: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B920u;
    SET_GPR_U32(ctx, 31, 0x21B928u);
    ctx->pc = 0x21B924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B920u;
    // 0x21b924: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B920u, 0x21B928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B928u;
label_21b928:
    // 0x21b928: 0xae130730  sw          $s3, 0x730($s0)
    ctx->pc = 0x21b928u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1840), GPR_U32(ctx, 19));
    // 0x21b92c: 0x260f0730  addiu       $t7, $s0, 0x730
    ctx->pc = 0x21b92cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1840));
    // 0x21b930: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b934: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B934u;
    SET_GPR_U32(ctx, 31, 0x21B93Cu);
    ctx->pc = 0x21B938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B934u;
    // 0x21b938: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B934u, 0x21B93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B93Cu;
label_21b93c:
    // 0x21b93c: 0xae130718  sw          $s3, 0x718($s0)
    ctx->pc = 0x21b93cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1816), GPR_U32(ctx, 19));
    // 0x21b940: 0x260f0718  addiu       $t7, $s0, 0x718
    ctx->pc = 0x21b940u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1816));
    // 0x21b944: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b948: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B948u;
    SET_GPR_U32(ctx, 31, 0x21B950u);
    ctx->pc = 0x21B94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B948u;
    // 0x21b94c: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B948u, 0x21B950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B950u;
label_21b950:
    // 0x21b950: 0xae130700  sw          $s3, 0x700($s0)
    ctx->pc = 0x21b950u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1792), GPR_U32(ctx, 19));
    // 0x21b954: 0x260f0700  addiu       $t7, $s0, 0x700
    ctx->pc = 0x21b954u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1792));
    // 0x21b958: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b95c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B95Cu;
    SET_GPR_U32(ctx, 31, 0x21B964u);
    ctx->pc = 0x21B960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B95Cu;
    // 0x21b960: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B95Cu, 0x21B964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B964u;
label_21b964:
    // 0x21b964: 0xae1306e8  sw          $s3, 0x6E8($s0)
    ctx->pc = 0x21b964u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1768), GPR_U32(ctx, 19));
    // 0x21b968: 0x260f06e8  addiu       $t7, $s0, 0x6E8
    ctx->pc = 0x21b968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1768));
    // 0x21b96c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b970: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B970u;
    SET_GPR_U32(ctx, 31, 0x21B978u);
    ctx->pc = 0x21B974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B970u;
    // 0x21b974: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B970u, 0x21B978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B978u;
label_21b978:
    // 0x21b978: 0xae1606d8  sw          $s6, 0x6D8($s0)
    ctx->pc = 0x21b978u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1752), GPR_U32(ctx, 22));
    // 0x21b97c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B97Cu;
    SET_GPR_U32(ctx, 31, 0x21B984u);
    ctx->pc = 0x21B980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B97Cu;
    // 0x21b980: 0x260406d8  addiu       $a0, $s0, 0x6D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B97Cu, 0x21B984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B984u;
label_21b984:
    // 0x21b984: 0xae1706c8  sw          $s7, 0x6C8($s0)
    ctx->pc = 0x21b984u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1736), GPR_U32(ctx, 23));
    // 0x21b988: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B988u;
    SET_GPR_U32(ctx, 31, 0x21B990u);
    ctx->pc = 0x21B98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B988u;
    // 0x21b98c: 0x260406c8  addiu       $a0, $s0, 0x6C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B988u, 0x21B990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B990u;
label_21b990:
    // 0x21b990: 0xae1606b8  sw          $s6, 0x6B8($s0)
    ctx->pc = 0x21b990u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1720), GPR_U32(ctx, 22));
    // 0x21b994: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B994u;
    SET_GPR_U32(ctx, 31, 0x21B99Cu);
    ctx->pc = 0x21B998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B994u;
    // 0x21b998: 0x260406b8  addiu       $a0, $s0, 0x6B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B994u, 0x21B99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B99Cu;
label_21b99c:
    // 0x21b99c: 0xae1606a8  sw          $s6, 0x6A8($s0)
    ctx->pc = 0x21b99cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1704), GPR_U32(ctx, 22));
    // 0x21b9a0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B9A0u;
    SET_GPR_U32(ctx, 31, 0x21B9A8u);
    ctx->pc = 0x21B9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B9A0u;
    // 0x21b9a4: 0x260406a8  addiu       $a0, $s0, 0x6A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B9A0u, 0x21B9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B9A8u;
label_21b9a8:
    // 0x21b9a8: 0xae170698  sw          $s7, 0x698($s0)
    ctx->pc = 0x21b9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1688), GPR_U32(ctx, 23));
    // 0x21b9ac: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B9ACu;
    SET_GPR_U32(ctx, 31, 0x21B9B4u);
    ctx->pc = 0x21B9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B9ACu;
    // 0x21b9b0: 0x26040698  addiu       $a0, $s0, 0x698 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B9ACu, 0x21B9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B9B4u;
label_21b9b4:
    // 0x21b9b4: 0xae130680  sw          $s3, 0x680($s0)
    ctx->pc = 0x21b9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1664), GPR_U32(ctx, 19));
    // 0x21b9b8: 0x260f0680  addiu       $t7, $s0, 0x680
    ctx->pc = 0x21b9b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1664));
    // 0x21b9bc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b9c0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B9C0u;
    SET_GPR_U32(ctx, 31, 0x21B9C8u);
    ctx->pc = 0x21B9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B9C0u;
    // 0x21b9c4: 0xadf40010  sw          $s4, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B9C0u, 0x21B9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B9C8u;
label_21b9c8:
    // 0x21b9c8: 0xae160670  sw          $s6, 0x670($s0)
    ctx->pc = 0x21b9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1648), GPR_U32(ctx, 22));
    // 0x21b9cc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B9CCu;
    SET_GPR_U32(ctx, 31, 0x21B9D4u);
    ctx->pc = 0x21B9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B9CCu;
    // 0x21b9d0: 0x26040670  addiu       $a0, $s0, 0x670 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B9CCu, 0x21B9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B9D4u;
label_21b9d4:
    // 0x21b9d4: 0xae170660  sw          $s7, 0x660($s0)
    ctx->pc = 0x21b9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1632), GPR_U32(ctx, 23));
    // 0x21b9d8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B9D8u;
    SET_GPR_U32(ctx, 31, 0x21B9E0u);
    ctx->pc = 0x21B9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B9D8u;
    // 0x21b9dc: 0x26040660  addiu       $a0, $s0, 0x660 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B9D8u, 0x21B9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B9E0u;
label_21b9e0:
    // 0x21b9e0: 0xae150644  sw          $s5, 0x644($s0)
    ctx->pc = 0x21b9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1604), GPR_U32(ctx, 21));
    // 0x21b9e4: 0x260f0644  addiu       $t7, $s0, 0x644
    ctx->pc = 0x21b9e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1604));
    // 0x21b9e8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21b9e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b9ec: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B9ECu;
    SET_GPR_U32(ctx, 31, 0x21B9F4u);
    ctx->pc = 0x21B9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B9ECu;
    // 0x21b9f0: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B9ECu, 0x21B9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B9F4u;
label_21b9f4:
    // 0x21b9f4: 0xae170634  sw          $s7, 0x634($s0)
    ctx->pc = 0x21b9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1588), GPR_U32(ctx, 23));
    // 0x21b9f8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21B9F8u;
    SET_GPR_U32(ctx, 31, 0x21BA00u);
    ctx->pc = 0x21B9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B9F8u;
    // 0x21b9fc: 0x26040634  addiu       $a0, $s0, 0x634 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1588));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21B9F8u, 0x21BA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BA00u;
label_21ba00:
    // 0x21ba00: 0xae150618  sw          $s5, 0x618($s0)
    ctx->pc = 0x21ba00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1560), GPR_U32(ctx, 21));
    // 0x21ba04: 0x260f0618  addiu       $t7, $s0, 0x618
    ctx->pc = 0x21ba04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1560));
    // 0x21ba08: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21ba08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ba0c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BA0Cu;
    SET_GPR_U32(ctx, 31, 0x21BA14u);
    ctx->pc = 0x21BA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BA0Cu;
    // 0x21ba10: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BA0Cu, 0x21BA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BA14u;
label_21ba14:
    // 0x21ba14: 0xae170608  sw          $s7, 0x608($s0)
    ctx->pc = 0x21ba14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1544), GPR_U32(ctx, 23));
    // 0x21ba18: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BA18u;
    SET_GPR_U32(ctx, 31, 0x21BA20u);
    ctx->pc = 0x21BA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BA18u;
    // 0x21ba1c: 0x26040608  addiu       $a0, $s0, 0x608 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BA18u, 0x21BA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BA20u;
label_21ba20:
    // 0x21ba20: 0xae1505ec  sw          $s5, 0x5EC($s0)
    ctx->pc = 0x21ba20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1516), GPR_U32(ctx, 21));
    // 0x21ba24: 0x260f05ec  addiu       $t7, $s0, 0x5EC
    ctx->pc = 0x21ba24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1516));
    // 0x21ba28: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21ba28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ba2c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BA2Cu;
    SET_GPR_U32(ctx, 31, 0x21BA34u);
    ctx->pc = 0x21BA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BA2Cu;
    // 0x21ba30: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BA2Cu, 0x21BA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BA34u;
label_21ba34:
    // 0x21ba34: 0xae1505d0  sw          $s5, 0x5D0($s0)
    ctx->pc = 0x21ba34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1488), GPR_U32(ctx, 21));
    // 0x21ba38: 0x260f05d0  addiu       $t7, $s0, 0x5D0
    ctx->pc = 0x21ba38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1488));
    // 0x21ba3c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21ba3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ba40: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BA40u;
    SET_GPR_U32(ctx, 31, 0x21BA48u);
    ctx->pc = 0x21BA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BA40u;
    // 0x21ba44: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BA40u, 0x21BA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BA48u;
label_21ba48:
    // 0x21ba48: 0xae1705c0  sw          $s7, 0x5C0($s0)
    ctx->pc = 0x21ba48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1472), GPR_U32(ctx, 23));
    // 0x21ba4c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BA4Cu;
    SET_GPR_U32(ctx, 31, 0x21BA54u);
    ctx->pc = 0x21BA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BA4Cu;
    // 0x21ba50: 0x260405c0  addiu       $a0, $s0, 0x5C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BA4Cu, 0x21BA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BA54u;
label_21ba54:
    // 0x21ba54: 0xae1505a4  sw          $s5, 0x5A4($s0)
    ctx->pc = 0x21ba54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1444), GPR_U32(ctx, 21));
    // 0x21ba58: 0x260f05a4  addiu       $t7, $s0, 0x5A4
    ctx->pc = 0x21ba58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1444));
    // 0x21ba5c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21ba5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ba60: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BA60u;
    SET_GPR_U32(ctx, 31, 0x21BA68u);
    ctx->pc = 0x21BA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BA60u;
    // 0x21ba64: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BA60u, 0x21BA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BA68u;
label_21ba68:
    // 0x21ba68: 0xae150588  sw          $s5, 0x588($s0)
    ctx->pc = 0x21ba68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1416), GPR_U32(ctx, 21));
    // 0x21ba6c: 0x260f0588  addiu       $t7, $s0, 0x588
    ctx->pc = 0x21ba6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1416));
    // 0x21ba70: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21ba70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ba74: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BA74u;
    SET_GPR_U32(ctx, 31, 0x21BA7Cu);
    ctx->pc = 0x21BA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BA74u;
    // 0x21ba78: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BA74u, 0x21BA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BA7Cu;
label_21ba7c:
    // 0x21ba7c: 0xae15056c  sw          $s5, 0x56C($s0)
    ctx->pc = 0x21ba7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1388), GPR_U32(ctx, 21));
    // 0x21ba80: 0x260f056c  addiu       $t7, $s0, 0x56C
    ctx->pc = 0x21ba80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1388));
    // 0x21ba84: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21ba84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ba88: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BA88u;
    SET_GPR_U32(ctx, 31, 0x21BA90u);
    ctx->pc = 0x21BA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BA88u;
    // 0x21ba8c: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BA88u, 0x21BA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BA90u;
label_21ba90:
    // 0x21ba90: 0xae150550  sw          $s5, 0x550($s0)
    ctx->pc = 0x21ba90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1360), GPR_U32(ctx, 21));
    // 0x21ba94: 0x260f0550  addiu       $t7, $s0, 0x550
    ctx->pc = 0x21ba94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1360));
    // 0x21ba98: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21ba98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ba9c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BA9Cu;
    SET_GPR_U32(ctx, 31, 0x21BAA4u);
    ctx->pc = 0x21BAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BA9Cu;
    // 0x21baa0: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BA9Cu, 0x21BAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BAA4u;
label_21baa4:
    // 0x21baa4: 0xae150534  sw          $s5, 0x534($s0)
    ctx->pc = 0x21baa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1332), GPR_U32(ctx, 21));
    // 0x21baa8: 0x260f0534  addiu       $t7, $s0, 0x534
    ctx->pc = 0x21baa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1332));
    // 0x21baac: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21baacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bab0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BAB0u;
    SET_GPR_U32(ctx, 31, 0x21BAB8u);
    ctx->pc = 0x21BAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BAB0u;
    // 0x21bab4: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BAB0u, 0x21BAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BAB8u;
label_21bab8:
    // 0x21bab8: 0xae160524  sw          $s6, 0x524($s0)
    ctx->pc = 0x21bab8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1316), GPR_U32(ctx, 22));
    // 0x21babc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BABCu;
    SET_GPR_U32(ctx, 31, 0x21BAC4u);
    ctx->pc = 0x21BAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BABCu;
    // 0x21bac0: 0x26040524  addiu       $a0, $s0, 0x524 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1316));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BABCu, 0x21BAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BAC4u;
label_21bac4:
    // 0x21bac4: 0xae170514  sw          $s7, 0x514($s0)
    ctx->pc = 0x21bac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1300), GPR_U32(ctx, 23));
    // 0x21bac8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BAC8u;
    SET_GPR_U32(ctx, 31, 0x21BAD0u);
    ctx->pc = 0x21BACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BAC8u;
    // 0x21bacc: 0x26040514  addiu       $a0, $s0, 0x514 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BAC8u, 0x21BAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BAD0u;
label_21bad0:
    // 0x21bad0: 0xae1504f8  sw          $s5, 0x4F8($s0)
    ctx->pc = 0x21bad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1272), GPR_U32(ctx, 21));
    // 0x21bad4: 0x260f04f8  addiu       $t7, $s0, 0x4F8
    ctx->pc = 0x21bad4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1272));
    // 0x21bad8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21bad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21badc: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BADCu;
    SET_GPR_U32(ctx, 31, 0x21BAE4u);
    ctx->pc = 0x21BAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BADCu;
    // 0x21bae0: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BADCu, 0x21BAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BAE4u;
label_21bae4:
    // 0x21bae4: 0xae1504dc  sw          $s5, 0x4DC($s0)
    ctx->pc = 0x21bae4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1244), GPR_U32(ctx, 21));
    // 0x21bae8: 0x260f04dc  addiu       $t7, $s0, 0x4DC
    ctx->pc = 0x21bae8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1244));
    // 0x21baec: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21baecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21baf0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BAF0u;
    SET_GPR_U32(ctx, 31, 0x21BAF8u);
    ctx->pc = 0x21BAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BAF0u;
    // 0x21baf4: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BAF0u, 0x21BAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BAF8u;
label_21baf8:
    // 0x21baf8: 0xae1504c0  sw          $s5, 0x4C0($s0)
    ctx->pc = 0x21baf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1216), GPR_U32(ctx, 21));
    // 0x21bafc: 0x260f04c0  addiu       $t7, $s0, 0x4C0
    ctx->pc = 0x21bafcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1216));
    // 0x21bb00: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21bb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bb04: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BB04u;
    SET_GPR_U32(ctx, 31, 0x21BB0Cu);
    ctx->pc = 0x21BB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BB04u;
    // 0x21bb08: 0xadfe0010  sw          $fp, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BB04u, 0x21BB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB0Cu;
label_21bb0c:
    // 0x21bb0c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21bb0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21bb10: 0x260404b0  addiu       $a0, $s0, 0x4B0
    ctx->pc = 0x21bb10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1200));
    // 0x21bb14: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x21bb14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x21bb18: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BB18u;
    SET_GPR_U32(ctx, 31, 0x21BB20u);
    ctx->pc = 0x21BB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BB18u;
    // 0x21bb1c: 0xae0f04b0  sw          $t7, 0x4B0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1200), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BB18u, 0x21BB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB20u;
label_21bb20:
    // 0x21bb20: 0xae1704a0  sw          $s7, 0x4A0($s0)
    ctx->pc = 0x21bb20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1184), GPR_U32(ctx, 23));
    // 0x21bb24: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BB24u;
    SET_GPR_U32(ctx, 31, 0x21BB2Cu);
    ctx->pc = 0x21BB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BB24u;
    // 0x21bb28: 0x260404a0  addiu       $a0, $s0, 0x4A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BB24u, 0x21BB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB2Cu;
label_21bb2c:
    // 0x21bb2c: 0xae170490  sw          $s7, 0x490($s0)
    ctx->pc = 0x21bb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1168), GPR_U32(ctx, 23));
    // 0x21bb30: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BB30u;
    SET_GPR_U32(ctx, 31, 0x21BB38u);
    ctx->pc = 0x21BB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BB30u;
    // 0x21bb34: 0x26040490  addiu       $a0, $s0, 0x490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BB30u, 0x21BB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB38u;
label_21bb38:
    // 0x21bb38: 0xae160480  sw          $s6, 0x480($s0)
    ctx->pc = 0x21bb38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1152), GPR_U32(ctx, 22));
    // 0x21bb3c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BB3Cu;
    SET_GPR_U32(ctx, 31, 0x21BB44u);
    ctx->pc = 0x21BB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BB3Cu;
    // 0x21bb40: 0x26040480  addiu       $a0, $s0, 0x480 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BB3Cu, 0x21BB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB44u;
label_21bb44:
    // 0x21bb44: 0xae160470  sw          $s6, 0x470($s0)
    ctx->pc = 0x21bb44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1136), GPR_U32(ctx, 22));
    // 0x21bb48: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BB48u;
    SET_GPR_U32(ctx, 31, 0x21BB50u);
    ctx->pc = 0x21BB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BB48u;
    // 0x21bb4c: 0x26040470  addiu       $a0, $s0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BB48u, 0x21BB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB50u;
label_21bb50:
    // 0x21bb50: 0xae160460  sw          $s6, 0x460($s0)
    ctx->pc = 0x21bb50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1120), GPR_U32(ctx, 22));
    // 0x21bb54: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BB54u;
    SET_GPR_U32(ctx, 31, 0x21BB5Cu);
    ctx->pc = 0x21BB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BB54u;
    // 0x21bb58: 0x26040460  addiu       $a0, $s0, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BB54u, 0x21BB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB5Cu;
label_21bb5c:
    // 0x21bb5c: 0xae160450  sw          $s6, 0x450($s0)
    ctx->pc = 0x21bb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1104), GPR_U32(ctx, 22));
    // 0x21bb60: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BB60u;
    SET_GPR_U32(ctx, 31, 0x21BB68u);
    ctx->pc = 0x21BB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BB60u;
    // 0x21bb64: 0x26040450  addiu       $a0, $s0, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BB60u, 0x21BB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB68u;
label_21bb68:
    // 0x21bb68: 0xae160440  sw          $s6, 0x440($s0)
    ctx->pc = 0x21bb68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1088), GPR_U32(ctx, 22));
    // 0x21bb6c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BB6Cu;
    SET_GPR_U32(ctx, 31, 0x21BB74u);
    ctx->pc = 0x21BB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BB6Cu;
    // 0x21bb70: 0x26040440  addiu       $a0, $s0, 0x440 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BB6Cu, 0x21BB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB74u;
label_21bb74:
    // 0x21bb74: 0xae160430  sw          $s6, 0x430($s0)
    ctx->pc = 0x21bb74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1072), GPR_U32(ctx, 22));
    // 0x21bb78: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BB78u;
    SET_GPR_U32(ctx, 31, 0x21BB80u);
    ctx->pc = 0x21BB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BB78u;
    // 0x21bb7c: 0x26040430  addiu       $a0, $s0, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BB78u, 0x21BB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB80u;
label_21bb80:
    // 0x21bb80: 0xae160420  sw          $s6, 0x420($s0)
    ctx->pc = 0x21bb80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1056), GPR_U32(ctx, 22));
    // 0x21bb84: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BB84u;
    SET_GPR_U32(ctx, 31, 0x21BB8Cu);
    ctx->pc = 0x21BB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BB84u;
    // 0x21bb88: 0x26040420  addiu       $a0, $s0, 0x420 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BB84u, 0x21BB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB8Cu;
label_21bb8c:
    // 0x21bb8c: 0xae160410  sw          $s6, 0x410($s0)
    ctx->pc = 0x21bb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1040), GPR_U32(ctx, 22));
    // 0x21bb90: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BB90u;
    SET_GPR_U32(ctx, 31, 0x21BB98u);
    ctx->pc = 0x21BB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BB90u;
    // 0x21bb94: 0x26040410  addiu       $a0, $s0, 0x410 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BB90u, 0x21BB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB98u;
label_21bb98:
    // 0x21bb98: 0xae160400  sw          $s6, 0x400($s0)
    ctx->pc = 0x21bb98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1024), GPR_U32(ctx, 22));
    // 0x21bb9c: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BB9Cu;
    SET_GPR_U32(ctx, 31, 0x21BBA4u);
    ctx->pc = 0x21BBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BB9Cu;
    // 0x21bba0: 0x26040400  addiu       $a0, $s0, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BB9Cu, 0x21BBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BBA4u;
label_21bba4:
    // 0x21bba4: 0xae1603f0  sw          $s6, 0x3F0($s0)
    ctx->pc = 0x21bba4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1008), GPR_U32(ctx, 22));
    // 0x21bba8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BBA8u;
    SET_GPR_U32(ctx, 31, 0x21BBB0u);
    ctx->pc = 0x21BBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BBA8u;
    // 0x21bbac: 0x260403f0  addiu       $a0, $s0, 0x3F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BBA8u, 0x21BBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BBB0u;
label_21bbb0:
    // 0x21bbb0: 0xae1603e0  sw          $s6, 0x3E0($s0)
    ctx->pc = 0x21bbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 992), GPR_U32(ctx, 22));
    // 0x21bbb4: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21BBB4u;
    SET_GPR_U32(ctx, 31, 0x21BBBCu);
    ctx->pc = 0x21BBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BBB4u;
    // 0x21bbb8: 0x260403e0  addiu       $a0, $s0, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21BBB4u, 0x21BBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BBBCu;
label_21bbbc:
    // 0x21bbbc: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BBBCu;
    SET_GPR_U32(ctx, 31, 0x21BBC4u);
    ctx->pc = 0x21BBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BBBCu;
    // 0x21bbc0: 0x260403c0  addiu       $a0, $s0, 0x3C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BBBCu, 0x21BBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BBC4u;
label_21bbc4:
    // 0x21bbc4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21bbc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21bbc8: 0x260e039c  addiu       $t6, $s0, 0x39C
    ctx->pc = 0x21bbc8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 924));
    // 0x21bbcc: 0x25ef6028  addiu       $t7, $t7, 0x6028
    ctx->pc = 0x21bbccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24616));
    // 0x21bbd0: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x21bbd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bbd4: 0xae0f039c  sw          $t7, 0x39C($s0)
    ctx->pc = 0x21bbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 924), GPR_U32(ctx, 15));
    // 0x21bbd8: 0x25ef003c  addiu       $t7, $t7, 0x3C
    ctx->pc = 0x21bbd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 60));
    // 0x21bbdc: 0xc04df48  jal         func_137D20
    ctx->pc = 0x21BBDCu;
    SET_GPR_U32(ctx, 31, 0x21BBE4u);
    ctx->pc = 0x21BBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BBDCu;
    // 0x21bbe0: 0xadcf0004  sw          $t7, 0x4($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D20u, 0x21BBDCu, 0x21BBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BBE4u;
label_21bbe4:
    // 0x21bbe4: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BBE4u;
    SET_GPR_U32(ctx, 31, 0x21BBECu);
    ctx->pc = 0x21BBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BBE4u;
    // 0x21bbe8: 0x2604037c  addiu       $a0, $s0, 0x37C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 892));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BBE4u, 0x21BBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BBECu;
label_21bbec:
    // 0x21bbec: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BBECu;
    SET_GPR_U32(ctx, 31, 0x21BBF4u);
    ctx->pc = 0x21BBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BBECu;
    // 0x21bbf0: 0x2604035c  addiu       $a0, $s0, 0x35C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 860));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BBECu, 0x21BBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BBF4u;
label_21bbf4:
    // 0x21bbf4: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BBF4u;
    SET_GPR_U32(ctx, 31, 0x21BBFCu);
    ctx->pc = 0x21BBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BBF4u;
    // 0x21bbf8: 0x2604033c  addiu       $a0, $s0, 0x33C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BBF4u, 0x21BBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BBFCu;
label_21bbfc:
    // 0x21bbfc: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BBFCu;
    SET_GPR_U32(ctx, 31, 0x21BC04u);
    ctx->pc = 0x21BC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BBFCu;
    // 0x21bc00: 0x2604031c  addiu       $a0, $s0, 0x31C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 796));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BBFCu, 0x21BC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC04u;
label_21bc04:
    // 0x21bc04: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BC04u;
    SET_GPR_U32(ctx, 31, 0x21BC0Cu);
    ctx->pc = 0x21BC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BC04u;
    // 0x21bc08: 0x260402fc  addiu       $a0, $s0, 0x2FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BC04u, 0x21BC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC0Cu;
label_21bc0c:
    // 0x21bc0c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BC0Cu;
    SET_GPR_U32(ctx, 31, 0x21BC14u);
    ctx->pc = 0x21BC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BC0Cu;
    // 0x21bc10: 0x260402dc  addiu       $a0, $s0, 0x2DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 732));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BC0Cu, 0x21BC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC14u;
label_21bc14:
    // 0x21bc14: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BC14u;
    SET_GPR_U32(ctx, 31, 0x21BC1Cu);
    ctx->pc = 0x21BC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BC14u;
    // 0x21bc18: 0x260402bc  addiu       $a0, $s0, 0x2BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 700));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BC14u, 0x21BC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC1Cu;
label_21bc1c:
    // 0x21bc1c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BC1Cu;
    SET_GPR_U32(ctx, 31, 0x21BC24u);
    ctx->pc = 0x21BC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BC1Cu;
    // 0x21bc20: 0x2604029c  addiu       $a0, $s0, 0x29C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 668));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BC1Cu, 0x21BC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC24u;
label_21bc24:
    // 0x21bc24: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21bc24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21bc28: 0x260e0270  addiu       $t6, $s0, 0x270
    ctx->pc = 0x21bc28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 624));
    // 0x21bc2c: 0x25ef5fd8  addiu       $t7, $t7, 0x5FD8
    ctx->pc = 0x21bc2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24536));
    // 0x21bc30: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x21bc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bc34: 0xae0f0270  sw          $t7, 0x270($s0)
    ctx->pc = 0x21bc34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 624), GPR_U32(ctx, 15));
    // 0x21bc38: 0x25ef003c  addiu       $t7, $t7, 0x3C
    ctx->pc = 0x21bc38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 60));
    // 0x21bc3c: 0xc04df48  jal         func_137D20
    ctx->pc = 0x21BC3Cu;
    SET_GPR_U32(ctx, 31, 0x21BC44u);
    ctx->pc = 0x21BC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BC3Cu;
    // 0x21bc40: 0xadcf0004  sw          $t7, 0x4($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D20u, 0x21BC3Cu, 0x21BC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC44u;
label_21bc44:
    // 0x21bc44: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BC44u;
    SET_GPR_U32(ctx, 31, 0x21BC4Cu);
    ctx->pc = 0x21BC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BC44u;
    // 0x21bc48: 0x26040250  addiu       $a0, $s0, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BC44u, 0x21BC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC4Cu;
label_21bc4c:
    // 0x21bc4c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BC4Cu;
    SET_GPR_U32(ctx, 31, 0x21BC54u);
    ctx->pc = 0x21BC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BC4Cu;
    // 0x21bc50: 0x26040230  addiu       $a0, $s0, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BC4Cu, 0x21BC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC54u;
label_21bc54:
    // 0x21bc54: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BC54u;
    SET_GPR_U32(ctx, 31, 0x21BC5Cu);
    ctx->pc = 0x21BC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BC54u;
    // 0x21bc58: 0x26040210  addiu       $a0, $s0, 0x210 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BC54u, 0x21BC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC5Cu;
label_21bc5c:
    // 0x21bc5c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BC5Cu;
    SET_GPR_U32(ctx, 31, 0x21BC64u);
    ctx->pc = 0x21BC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BC5Cu;
    // 0x21bc60: 0x260401f0  addiu       $a0, $s0, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BC5Cu, 0x21BC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC64u;
label_21bc64:
    // 0x21bc64: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BC64u;
    SET_GPR_U32(ctx, 31, 0x21BC6Cu);
    ctx->pc = 0x21BC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BC64u;
    // 0x21bc68: 0x260401d0  addiu       $a0, $s0, 0x1D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BC64u, 0x21BC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC6Cu;
label_21bc6c:
    // 0x21bc6c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BC6Cu;
    SET_GPR_U32(ctx, 31, 0x21BC74u);
    ctx->pc = 0x21BC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BC6Cu;
    // 0x21bc70: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BC6Cu, 0x21BC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC74u;
label_21bc74:
    // 0x21bc74: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BC74u;
    SET_GPR_U32(ctx, 31, 0x21BC7Cu);
    ctx->pc = 0x21BC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BC74u;
    // 0x21bc78: 0x26040190  addiu       $a0, $s0, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BC74u, 0x21BC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC7Cu;
label_21bc7c:
    // 0x21bc7c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BC7Cu;
    SET_GPR_U32(ctx, 31, 0x21BC84u);
    ctx->pc = 0x21BC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BC7Cu;
    // 0x21bc80: 0x26040170  addiu       $a0, $s0, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BC7Cu, 0x21BC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC84u;
label_21bc84:
    // 0x21bc84: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BC84u;
    SET_GPR_U32(ctx, 31, 0x21BC8Cu);
    ctx->pc = 0x21BC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BC84u;
    // 0x21bc88: 0x26040150  addiu       $a0, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BC84u, 0x21BC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC8Cu;
label_21bc8c:
    // 0x21bc8c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BC8Cu;
    SET_GPR_U32(ctx, 31, 0x21BC94u);
    ctx->pc = 0x21BC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BC8Cu;
    // 0x21bc90: 0x26040130  addiu       $a0, $s0, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BC8Cu, 0x21BC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC94u;
label_21bc94:
    // 0x21bc94: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BC94u;
    SET_GPR_U32(ctx, 31, 0x21BC9Cu);
    ctx->pc = 0x21BC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BC94u;
    // 0x21bc98: 0x26040110  addiu       $a0, $s0, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BC94u, 0x21BC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC9Cu;
label_21bc9c:
    // 0x21bc9c: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BC9Cu;
    SET_GPR_U32(ctx, 31, 0x21BCA4u);
    ctx->pc = 0x21BCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BC9Cu;
    // 0x21bca0: 0x260400f0  addiu       $a0, $s0, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BC9Cu, 0x21BCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BCA4u;
label_21bca4:
    // 0x21bca4: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BCA4u;
    SET_GPR_U32(ctx, 31, 0x21BCACu);
    ctx->pc = 0x21BCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BCA4u;
    // 0x21bca8: 0x260400d0  addiu       $a0, $s0, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BCA4u, 0x21BCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BCACu;
label_21bcac:
    // 0x21bcac: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BCACu;
    SET_GPR_U32(ctx, 31, 0x21BCB4u);
    ctx->pc = 0x21BCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BCACu;
    // 0x21bcb0: 0x260400b0  addiu       $a0, $s0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BCACu, 0x21BCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BCB4u;
label_21bcb4:
    // 0x21bcb4: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BCB4u;
    SET_GPR_U32(ctx, 31, 0x21BCBCu);
    ctx->pc = 0x21BCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BCB4u;
    // 0x21bcb8: 0x26040090  addiu       $a0, $s0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BCB4u, 0x21BCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BCBCu;
label_21bcbc:
    // 0x21bcbc: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BCBCu;
    SET_GPR_U32(ctx, 31, 0x21BCC4u);
    ctx->pc = 0x21BCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BCBCu;
    // 0x21bcc0: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BCBCu, 0x21BCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BCC4u;
label_21bcc4:
    // 0x21bcc4: 0xc04df4e  jal         func_137D38
    ctx->pc = 0x21BCC4u;
    SET_GPR_U32(ctx, 31, 0x21BCCCu);
    ctx->pc = 0x21BCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BCC4u;
    // 0x21bcc8: 0x26040050  addiu       $a0, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D38u, 0x21BCC4u, 0x21BCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BCCCu;
label_21bccc:
    // 0x21bccc: 0xc04dda0  jal         func_137680
    ctx->pc = 0x21BCCCu;
    SET_GPR_U32(ctx, 31, 0x21BCD4u);
    ctx->pc = 0x21BCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BCCCu;
    // 0x21bcd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137680u, 0x21BCCCu, 0x21BCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BCD4u;
label_21bcd4:
    // 0x21bcd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21bcd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bcd8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x21bcd8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21bcdc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21bcdcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21bce0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x21bce0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21bce4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x21bce4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21bce8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x21bce8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21bcec: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x21bcecu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21bcf0: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x21bcf0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21bcf4: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x21bcf4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x21bcf8: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x21bcf8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21bcfc: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x21bcfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x21bd00: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x21BD00u;
    ctx->pc = 0x21BD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BD00u;
    // 0x21bd04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x21BD08u;
}
